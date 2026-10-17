void func_001c8a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001c8a70: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001c8a74: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c8a78: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c8a7c: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x001c8a80: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c8a84: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x001c8a88: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x001c8a8c: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x001c8a90: move $s1, $a3
    func_001c7770();  // 1c7770                                 // 0x001c8a94: jal 0x1c7770
    s0 = a0;                                                    // 0x001c8a98: move $s0, $a0
    at = 0x31 << 16;                                            // 0x001c8a9c: lui $at, 0x31
    a0 = 0x47;                                                  // 0x001c8aa0: addiu $a0, $zero, 0x47
    a1 = 0x20;                                                  // 0x001c8aa4: addiu $a1, $zero, 0x20
    a2 = 0x32c;                                                 // 0x001c8aa8: addiu $a2, $zero, 0x32c
    func_001c75b0();  // 1c75b0                                 // 0x001c8aac: jal 0x1c75b0
    g_00316680 = s0;  // Global at 0x00316680                   // 0x001c8ab0: sw $s0, 0x6680($at)
    v1 = 0x31 << 16;                                            // 0x001c8ab4: lui $v1, 0x31
    s0 = (int64_t)v0 << 0x30;                                   // 0x001c8ab8: dsll32 $s0, $v0, 0x10
    v1 = 0x0031669c;  // v1 + 0x669c                            // 0x001c8abc: addiu $v1, $v1, 0x669c
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001c8ac0: dsra32 $s0, $s0, 0x10
    v0 = g_0031669c;  // Global at 0x0031669c                   // 0x001c8ac4: lw $v0, 0($v1)
    *(uint32_t*)(s3) = v0;                                      // 0x001c8ac8: sw $v0, 0($s3)
    v0 = g_003166a0;  // Global at 0x003166a0                   // 0x001c8acc: lw $v0, 4($v1)
    *(uint32_t*)(s2) = v0;                                      // 0x001c8ad0: sw $v0, 0($s2)
    v0 = g_003166a4;  // Global at 0x003166a4                   // 0x001c8ad4: lw $v0, 8($v1)
    func_001c7780();  // 1c7780                                 // 0x001c8ad8: jal 0x1c7780
    *(uint32_t*)(s1) = v0;                                      // 0x001c8adc: sw $v0, 0($s1)
    v0 = s0;                                                    // 0x001c8ae0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001c8ae4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c8ae8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c8aec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c8af0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c8af4: lq $s0, 0($sp)
    return;                                                     // 0x001c8af8: jr $ra
    sp = sp + 0x50;                                             // 0x001c8afc: addiu $sp, $sp, 0x50
}