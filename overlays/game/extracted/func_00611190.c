void func_00611190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00611190: addiu $sp, $sp, -0x70
    a1 = (int64_t)a1 << 0x30;                                   // 0x00611194: dsll32 $a1, $a1, 0x10
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00611198: sd $ra, 0x60($sp)
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0061119c: dsra32 $a1, $a1, 0x10
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006111a0: sq $s4, 0x50($sp)
    v1 = a1 << 1;                                               // 0x006111a4: sll $v1, $a1, 1
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006111a8: sq $s3, 0x40($sp)
    v1 = v1 + a1;                                               // 0x006111ac: addu $v1, $v1, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006111b0: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006111b4: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006111b8: sq $s1, 0x20($sp)
    s2 = a2;                                                    // 0x006111bc: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006111c0: sq $s0, 0x10($sp)
    a2 = 0x73 << 16;                                            // 0x006111c4: lui $a2, 0x73
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006111c8: swc1 $f20, 0($sp)
    a2 = 0x00734f20;  // a2 + 0x4f20                            // 0x006111cc: addiu $a2, $a2, 0x4f20
    a3 = *(uint8_t*)((a0) + 3);                                 // 0x006111d0: lbu $a3, 3($a0)
    FPU_F20 = FPU_F12;                                          // 0x006111d4: mov.s $f20, $f12
    s1 = 0;                                                     // 0x006111d8: move $s1, $zero
    a0 = v1 << 1;                                               // 0x006111dc: sll $a0, $v1, 1
    v1 = a3 << 2;                                               // 0x006111e0: sll $v1, $a3, 2
    v1 = a2 + v1;                                               // 0x006111e4: addu $v1, $a2, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006111e8: lw $v1, 0($v1)
    v1 = v1 + a0;                                               // 0x006111ec: addu $v1, $v1, $a0
    goto label_0x611238;                                        // 0x006111f0: b 0x611238
    s0 = v1 + 4;                                                // 0x006111f4: addiu $s0, $v1, 4
label_0x6111f8:
    s4 = s3 + v1;                                               // 0x006111f8: addu $s4, $s3, $v1
    v1 = *(uint8_t*)((s4) + 0x1ff);                             // 0x006111fc: lbu $v1, 0x1ff($s4)
    if (v1 != 0) goto label_0x611230;                           // 0x00611200: bnez $v1, 0x611230
    v1 = s1 + 1;                                                // 0x00611204: addiu $v1, $s1, 1
    FPU_F0 = s2;  // move to FPU (bit copy)                     // 0x00611208: mtc1 $s2, $f0
    a2 = *(int16_t*)(s0);                                       // 0x0061120c: lh $a2, 0($s0)
    a3 = s1 & 0xffff;                                           // 0x00611210: andi $a3, $s1, 0xffff
    a0 = s3;                                                    // 0x00611214: move $a0, $s3
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00611218: cvt.s.w $f13, $f0
    func_0055e190();  // 55e190                                 // 0x0061121c: jal 0x55e190
    FPU_F12 = FPU_F20;                                          // 0x00611220: mov.s $f12, $f20
    v1 = *(int16_t*)(s0);                                       // 0x00611224: lh $v1, 0($s0)
    *(uint16_t*)((s4) + 0x1f2) = v1;                            // 0x00611228: sh $v1, 0x1f2($s4)
    v1 = s1 + 1;                                                // 0x0061122c: addiu $v1, $s1, 1
label_0x611230:
    s1 = (int64_t)v1 << 0x30;                                   // 0x00611230: dsll32 $s1, $v1, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00611234: dsra32 $s1, $s1, 0x10
label_0x611238:
    a1 = *(int32_t*)((s3) + 0x51c);                             // 0x00611238: lw $a1, 0x51c($s3)
    a0 = (int64_t)s1 << 0x30;                                   // 0x0061123c: dsll32 $a0, $s1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00611240: dsra32 $a0, $a0, 0x10
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x00611244: lbu $v1, 1($a1)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00611248: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6111f8;                           // 0x0061124c: bnez $v1, 0x6111f8
    v1 = a0 << 5;                                               // 0x00611250: sll $v1, $a0, 5
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00611254: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00611258: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0061125c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00611260: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00611264: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00611268: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0061126c: lq $s0, 0x10($sp)
    return;                                                     // 0x00611270: jr $ra
    sp = sp + 0x70;                                             // 0x00611274: addiu $sp, $sp, 0x70
}