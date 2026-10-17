void func_00172000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00172000: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00172004: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00172008: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017200c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00172010: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00172014: jal 0x169af0
    s1 = a0;                                                    // 0x00172018: move $s1, $a0
    a1 = 0xff00 << 16;                                          // 0x0017201c: lui $a1, 0xff00
    a0 = 0;                                                     // 0x00172020: move $a0, $zero
    a2 = s0;                                                    // 0x00172024: move $a2, $s0
    if (v0 == 0) goto label_0x172048;                           // 0x00172028: beqz $v0, 0x172048
    a1 = 0xff000145;  // a1 | 0x145                             // 0x0017202c: ori $a1, $a1, 0x145
    s0 = *(int64_t*)(sp);                                       // 0x00172030: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00172034: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00172038: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x0017203c: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00172040: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00172044: nop 
label_0x172048:
    a0 = s1;                                                    // 0x00172048: move $a0, $s1
    func_00175120();  // 175120                                 // 0x0017204c: jal 0x175120
    a1 = 0x1e;                                                  // 0x00172050: addiu $a1, $zero, 0x1e
    v0 = 0;                                                     // 0x00172054: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00172058: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017205c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00172060: ld $ra, 0x10($sp)
    return;                                                     // 0x00172064: jr $ra
    sp = sp + 0x20;                                             // 0x00172068: addiu $sp, $sp, 0x20
}