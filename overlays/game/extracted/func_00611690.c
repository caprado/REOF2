void func_00611690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00611690: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00611694: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00611698: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0061169c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006116a0: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006116a4: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006116a8: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006116ac: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x006116b0: move $s1, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006116b4: swc1 $f20, 0($sp)
    s0 = a3;                                                    // 0x006116b8: move $s0, $a3
    func_006159e0();  // 6159e0                                 // 0x006116bc: jal 0x6159e0
    FPU_F20 = FPU_F12;                                          // 0x006116c0: mov.s $f20, $f12
    v0 = v0 & 0xff;                                             // 0x006116c4: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6116d8;                           // 0x006116c8: bnez $v0, 0x6116d8
    a0 = s3;                                                    // 0x006116cc: move $a0, $s3
    goto label_0x6116f4;                                        // 0x006116d0: b 0x6116f4
    v0 = 0;                                                     // 0x006116d4: move $v0, $zero
label_0x6116d8:
    a1 = s2;                                                    // 0x006116d8: move $a1, $s2
    a2 = s1;                                                    // 0x006116dc: move $a2, $s1
    a3 = s0;                                                    // 0x006116e0: move $a3, $s0
    func_00611900();  // 611900                                 // 0x006116e4: jal 0x611900
    FPU_F12 = FPU_F20;                                          // 0x006116e8: mov.s $f12, $f20
    v0 = (int64_t)v0 << 0x38;                                   // 0x006116ec: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006116f0: dsra32 $v0, $v0, 0x18
label_0x6116f4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006116f4: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006116f8: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006116fc: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00611700: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00611704: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00611708: lq $s0, 0x10($sp)
    return;                                                     // 0x0061170c: jr $ra
    sp = sp + 0x60;                                             // 0x00611710: addiu $sp, $sp, 0x60
}