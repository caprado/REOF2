void func_0065ca90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0065ca90: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0065ca94: sd $ra, 0x20($sp)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0065ca98: mtc1 $a0, $f0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0065ca9c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0065caa0: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x0065caa4: move $s0, $a1
    FPU_F20 = FPU_F12;                                          // 0x0065caa8: mov.s $f20, $f12
    a1 = 0;                                                     // 0x0065caac: move $a1, $zero
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0065cab0: cvt.s.w $f12, $f0
    func_00545580();  // 545580                                 // 0x0065cab4: jal 0x545580
    a0 = s0;                                                    // 0x0065cab8: move $a0, $s0
    if (v0 == 0) goto label_0x65cb5c;                           // 0x0065cabc: beqz $v0, 0x65cb5c
    /* nop */                                                   // 0x0065cac0: nop 
    v0 = 0x72 << 16;                                            // 0x0065cac4: lui $v0, 0x72
    a1 = 0x72 << 16;                                            // 0x0065cac8: lui $a1, 0x72
    v0 = 0x00720b50;  // v0 + 0xb50                             // 0x0065cacc: addiu $v0, $v0, 0xb50
    a0 = sp + 0x40;                                             // 0x0065cad0: addiu $a0, $sp, 0x40
    a2 = g_00720b50;  // Global at 0x00720b50                   // 0x0065cad4: ld $a2, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0065cad8: lwc1 $f1, 8($v0)
    a1 = 0x00720b60;  // a1 + 0xb60                             // 0x0065cadc: addiu $a1, $a1, 0xb60
    v1 = sp + 0x30;                                             // 0x0065cae0: addiu $v1, $sp, 0x30
    v0 = 0x4780 << 16;                                          // 0x0065cae4: lui $v0, 0x4780
    *(uint64_t*)(a0) = a2;                                      // 0x0065cae8: sd $a2, 0($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065caec: mtc1 $v0, $f0
    /* nop */                                                   // 0x0065caf0: nop 
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0065caf4: swc1 $f1, 8($a0)
    v0 = g_00720b60;  // Global at 0x00720b60                   // 0x0065caf8: lq $v0, 0($a1)
    *(vec128_t*)(v1) = v0;                                      // 0x0065cafc: sq $v0, 0($v1)
    FPU_F3 = *(float*)((sp) + 0x48);  // Load float             // 0x0065cb00: lwc1 $f3, 0x48($sp)
    FPU_F2 = *(float*)((s0) + 0xbc);  // Load float             // 0x0065cb04: lwc1 $f2, 0xbc($s0)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0065cb08: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x0065cb0c: mul.s $f2, $f3, $f2
    *(float*)((sp) + 0x48) = FPU_F2;  // Store float            // 0x0065cb10: swc1 $f2, 0x48($sp)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0065cb14: lhu $v0, 0x92($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0065cb18: mtc1 $v0, $f2
    /* nop */                                                   // 0x0065cb1c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0065cb20: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0065cb24: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0065cb28: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0065cb2c: nop 
    /* nop */                                                   // 0x0065cb30: nop 
    func_00191970();  // 191970                                 // 0x0065cb34: jal 0x191970
    /* nop */                                                   // 0x0065cb38: nop 
    FPU_F0 = *(float*)((gp) + -0x7e98);  // Load float          // 0x0065cb3c: lwc1 $f0, -0x7e98($gp)
    a1 = s0 + 0x50;                                             // 0x0065cb40: addiu $a1, $s0, 0x50
    a0 = 0x92;                                                  // 0x0065cb44: addiu $a0, $zero, 0x92
    a2 = sp + 0x40;                                             // 0x0065cb48: addiu $a2, $sp, 0x40
    a3 = 0;                                                     // 0x0065cb4c: move $a3, $zero
    t0 = sp + 0x30;                                             // 0x0065cb50: addiu $t0, $sp, 0x30
    func_005b2850();  // 5b2850                                 // 0x0065cb54: jal 0x5b2850
    FPU_F12 = FPU_F0 * FPU_F20;                                 // 0x0065cb58: mul.s $f12, $f0, $f20
label_0x65cb5c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065cb5c: ld $ra, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0065cb60: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0065cb64: lq $s0, 0x10($sp)
    return;                                                     // 0x0065cb68: jr $ra
    sp = sp + 0x50;                                             // 0x0065cb6c: addiu $sp, $sp, 0x50
}