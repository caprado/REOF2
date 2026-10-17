void func_00162320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00162320: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00162324: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00162328: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016232c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00162330: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x00162334: jal 0x15fc80
    s1 = a0;                                                    // 0x00162338: move $s1, $a0
    a0 = 0x23 << 16;                                            // 0x0016233c: lui $a0, 0x23
    a1 = s0;                                                    // 0x00162340: move $a1, $s0
    if (v0 != 0) goto label_0x162360;                           // 0x00162344: bnez $v0, 0x162360
    a0 = 0x00228a50;  // a0 + -0x75b0                           // 0x00162348: addiu $a0, $a0, -0x75b0
    s0 = *(int64_t*)(sp);                                       // 0x0016234c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00162350: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00162354: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x00162358: j 0x163410
    sp = sp + 0x20;                                             // 0x0016235c: addiu $sp, $sp, 0x20
label_0x162360:
    a0 = *(int32_t*)((s1) + 0x4c);                              // 0x00162360: lw $a0, 0x4c($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00162364: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00162368: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0016236c: ld $ra, 0x10($sp)
    return func_0013d128();  // Tail call                       // 0x00162370: j 0x13d128
    sp = sp + 0x20;                                             // 0x00162374: addiu $sp, $sp, 0x20
}