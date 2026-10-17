void func_001c82c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001c82c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001c82c4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c82c8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c82cc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x001c82d0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001c82d4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x001c82d8: move $s1, $a1
    func_001c7770();  // 1c7770                                 // 0x001c82dc: jal 0x1c7770
    s0 = a2;                                                    // 0x001c82e0: move $s0, $a2
    v0 = 0x31 << 16;                                            // 0x001c82e4: lui $v0, 0x31
    a2 = (int64_t)s1 << 0x30;                                   // 0x001c82e8: dsll32 $a2, $s1, 0x10
    v0 = 0x0031669c;  // v0 + 0x669c                            // 0x001c82ec: addiu $v0, $v0, 0x669c
    a1 = s0;                                                    // 0x001c82f0: move $a1, $s0
    g_0031669c = s2;  // Global at 0x0031669c                   // 0x001c82f4: sh $s2, 0($v0)
    a2 = (int64_t)a2 >> 0x30;                                   // 0x001c82f8: dsra32 $a2, $a2, 0x10
    g_0031669e = s1;  // Global at 0x0031669e                   // 0x001c82fc: sh $s1, 2($v0)
    func_00107ab8();  // 107ab8                                 // 0x001c8300: jal 0x107ab8
    a0 = 0x003166a0;  // v0 + 4                                 // 0x001c8304: addiu $a0, $v0, 4
    a0 = 0x27;                                                  // 0x001c8308: addiu $a0, $zero, 0x27
    a1 = 0x124;                                                 // 0x001c830c: addiu $a1, $zero, 0x124
    func_001c75b0();  // 1c75b0                                 // 0x001c8310: jal 0x1c75b0
    a2 = 0x20;                                                  // 0x001c8314: addiu $a2, $zero, 0x20
    s0 = (int64_t)v0 << 0x30;                                   // 0x001c8318: dsll32 $s0, $v0, 0x10
    func_001c7780();  // 1c7780                                 // 0x001c831c: jal 0x1c7780
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001c8320: dsra32 $s0, $s0, 0x10
    v0 = s0;                                                    // 0x001c8324: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001c8328: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c832c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c8330: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c8334: lq $s0, 0($sp)
    return;                                                     // 0x001c8338: jr $ra
    sp = sp + 0x40;                                             // 0x001c833c: addiu $sp, $sp, 0x40
}