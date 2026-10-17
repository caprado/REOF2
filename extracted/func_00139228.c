void func_00139228() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00139228: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0013922c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00139230: sd $s1, 8($sp)
    s1 = 7;                                                     // 0x00139234: addiu $s1, $zero, 7
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00139238: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0013923c: sd $ra, 0x18($sp)
    func_0013ef18();  // 13ef18                                 // 0x00139240: jal 0x13ef18
    s2 = 1;                                                     // 0x00139244: addiu $s2, $zero, 1
    v0 = 0x20 << 16;                                            // 0x00139248: lui $v0, 0x20
    s0 = 0x00202a30;  // v0 + 0x2a30                            // 0x0013924c: addiu $s0, $v0, 0x2a30
label_0x139250:
    v0 = *(int8_t*)(s0);                                        // 0x00139250: lb $v0, 0($s0)
    if (v0 != s2) { s1 = s1 + -1; goto label_0x139268; }        // 0x00139254: bnel $v0, $s2, 0x139268
    /* (delay slot executed only when the branch above is taken) */  // 0x00139258: addiu $s1, $s1, -1
    func_00138e58();  // 138e58                                 // 0x0013925c: jal 0x138e58
    a0 = s0;                                                    // 0x00139260: move $a0, $s0
    s1 = s1 + -1;                                               // 0x00139264: addiu $s1, $s1, -1
label_0x139268:
    if (s1 >= 0) goto label_0x139250;                           // 0x00139268: bgez $s1, 0x139250
    s0 = s0 + 0x44;                                             // 0x0013926c: addiu $s0, $s0, 0x44
    s0 = *(int64_t*)(sp);                                       // 0x00139270: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00139274: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00139278: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0013927c: ld $ra, 0x18($sp)
    return func_0013ef30();  // Tail call                       // 0x00139280: j 0x13ef30
    sp = sp + 0x20;                                             // 0x00139284: addiu $sp, $sp, 0x20
}