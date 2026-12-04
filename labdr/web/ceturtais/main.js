function ret() {
  let taskarr = []
  return function(com, task) {
    if ("add" == com.toLowerCase()) {
      if (taskarr.indexOf(task) == -1) {
        taskarr.push(task);
      }
    } else if ("remove" == com.toLowerCase()) {
      let del = taskarr.indexOf(task.toLowerCase());
      if (del = !-1) {
        taskarr.splice(del, 1);
      }
    }
    return taskarr
  }
}

const t = ret()

console.log(t("add", "23"))
console.log(t("add", "aAasd"))
console.log(t("remove", "aaasdaa"))
console.log(t("tasklist"))
console.log(t("add", "testing123"))

