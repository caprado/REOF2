void func_00171f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00171f90: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00171f94: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00171f98: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00171f9c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00171fa0: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00171fa4: jal 0x169af0
    s1 = a1;                                                    // 0x00171fa8: move $s1, $a1
    a1 = 0xff00 << 16;                                          // 0x00171fac: lui $a1, 0xff00
    if (v0 == 0) goto label_0x171fd0;                           // 0x00171fb0: beqz $v0, 0x171fd0
    a0 = 0;                                                     // 0x00171fb4: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00171fb8: ld $s0, 0($sp)
    a1 = 0xff000144;  // a1 | 0x144                             // 0x00171fbc: ori $a1, $a1, 0x144
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00171fc0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00171fc4: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00171fc8: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00171fcc: addiu $sp, $sp, 0x20
label_0x171fd0:
    a0 = s0;                                                    // 0x00171fd0: move $a0, $s0
    func_00177100();  // 177100                                 // 0x00171fd4: jal 0x177100
    a1 = s1;                                                    // 0x00171fd8: move $a1, $s1
    a0 = s0;                                                    // 0x00171fdc: move $a0, $s0
    func_00166010();  // 166010                                 // 0x00171fe0: jal 0x166010
    a1 = s1;                                                    // 0x00171fe4: move $a1, $s1
    v0 = 0;                                                     // 0x00171fe8: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00171fec: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00171ff0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00171ff4: ld $ra, 0x10($sp)
    return;                                                     // 0x00171ff8: jr $ra
    sp = sp + 0x20;                                             // 0x00171ffc: addiu $sp, $sp, 0x20
}