void func_006ca1a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ca1a8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca1ac: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca1b0: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006ca1b4: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ca1b8: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006ca1bc: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ca1c0: sd $ra, 0x30($sp)
    func_001ca4f0();  // 1ca4f0                                 // 0x006ca1c4: jal 0x1ca4f0
    s0 = a1;                                                    // 0x006ca1c8: move $s0, $a1
    *(uint32_t*)(v0) = 0;                                       // 0x006ca1cc: sw $zero, 0($v0)
    a1 = s0;                                                    // 0x006ca1d0: move $a1, $s0
    a2 = s1;                                                    // 0x006ca1d4: move $a2, $s1
    a3 = 0;                                                     // 0x006ca1d8: move $a3, $zero
    func_001caea0();  // 1caea0                                 // 0x006ca1dc: jal 0x1caea0
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x006ca1e0: lw $a0, 0x1c($s2)
    s0 = (int64_t)v0 << 0x20;                                   // 0x006ca1e4: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006ca1e8: dsra32 $s0, $s0, 0
    func_006c27c0();  // 6c27c0                                 // 0x006ca1ec: jal 0x6c27c0
    a0 = s2;                                                    // 0x006ca1f0: move $a0, $s2
    if (s0 > 0) goto label_0x6ca218;                            // 0x006ca1f4: bgtz $s0, 0x6ca218
    v0 = s0;                                                    // 0x006ca1f8: move $v0, $s0
    func_006f5720();  // 6f5720                                 // 0x006ca1fc: jal 0x6f5720
    a0 = s0;                                                    // 0x006ca200: move $a0, $s0
    if (v0 == 0) goto label_0x6ca218;                           // 0x006ca204: beqz $v0, 0x6ca218
    v0 = s0;                                                    // 0x006ca208: move $v0, $s0
    func_006c2798();  // 6c2798                                 // 0x006ca20c: jal 0x6c2798
    a0 = s2;                                                    // 0x006ca210: move $a0, $s2
    v0 = s0;                                                    // 0x006ca214: move $v0, $s0
label_0x6ca218:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ca218: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca21c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca220: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca224: ld $s0, 0($sp)
    return;                                                     // 0x006ca228: jr $ra
    sp = sp + 0x40;                                             // 0x006ca22c: addiu $sp, $sp, 0x40
}