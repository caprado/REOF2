void func_006d4870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d4870: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d4874: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006d4878: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006d487c: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006d4880: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006d4884: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006d4888: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006d488c: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x006d4890: move $s0, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006d4894: swc1 $f20, 0($sp)
    FPU_F21 = FPU_F12;                                          // 0x006d4898: mov.s $f21, $f12
    func_006d47f0();  // 6d47f0                                 // 0x006d489c: jal 0x6d47f0
    FPU_F20 = FPU_F13;                                          // 0x006d48a0: mov.s $f20, $f13
    v0 = s1 << 1;                                               // 0x006d48a4: sll $v0, $s1, 1
    a0 = *(uint16_t*)((s2) + 0x1f2);                            // 0x006d48a8: lhu $a0, 0x1f2($s2)
    v1 = v0 + s1;                                               // 0x006d48ac: addu $v1, $v0, $s1
    v0 = 0x75 << 16;                                            // 0x006d48b0: lui $v0, 0x75
    v1 = v1 << 1;                                               // 0x006d48b4: sll $v1, $v1, 1
    v0 = 0x0074cc14;  // v0 + -0x33ec                           // 0x006d48b8: addiu $v0, $v0, -0x33ec
    v0 = v0 + v1;                                               // 0x006d48bc: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006d48c0: lh $v0, 0($v0)
    if (a0 == v0) goto label_0x6d494c;                          // 0x006d48c4: beq $a0, $v0, 0x6d494c
    v0 = 0x3f80 << 16;                                          // 0x006d48c8: lui $v0, 0x3f80
    a0 = s0 & 0xff;                                             // 0x006d48cc: andi $a0, $s0, 0xff
    v0 = 0x75 << 16;                                            // 0x006d48d0: lui $v0, 0x75
    v1 = a0 << 2;                                               // 0x006d48d4: sll $v1, $a0, 2
    v0 = 0x0074c908;  // v0 + -0x36f8                           // 0x006d48d8: addiu $v0, $v0, -0x36f8
    v1 = v1 + a0;                                               // 0x006d48dc: addu $v1, $v1, $a0
    g_0024b270 = 0;  // Global at 0x0024b270 (gp-0x5e80)        // 0x006d48e0: sh $zero, -0x5e80($gp)
    goto label_0x6d4908;                                        // 0x006d48e4: b 0x6d4908
    a1 = v0 + v1;                                               // 0x006d48e8: addu $a1, $v0, $v1
label_0x6d48ec:
    v0 = a0 << 5;                                               // 0x006d48ec: sll $v0, $a0, 5
    v1 = *(uint8_t*)(v1);                                       // 0x006d48f0: lbu $v1, 0($v1)
    v0 = s2 + v0;                                               // 0x006d48f4: addu $v0, $s2, $v0
    *(uint8_t*)((v0) + 0x1ff) = v1;                             // 0x006d48f8: sb $v1, 0x1ff($v0)
    v0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d48fc: lh $v0, -0x5e80($gp)
    v0 = v0 + 1;                                                // 0x006d4900: addiu $v0, $v0, 1
    g_0024b270 = v0;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4904: sh $v0, -0x5e80($gp)
label_0x6d4908:
    v0 = *(int32_t*)((s2) + 0x51c);                             // 0x006d4908: lw $v0, 0x51c($s2)
    a0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d490c: lh $a0, -0x5e80($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x006d4910: lbu $v0, 1($v0)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006d4914: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x6d48ec;                           // 0x006d4918: bnez $v0, 0x6d48ec
    v1 = a1 + a0;                                               // 0x006d491c: addu $v1, $a1, $a0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x006d4920: cvt.w.s $f0, $f20
    a1 = (int64_t)s1 << 0x30;                                   // 0x006d4924: dsll32 $a1, $s1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006d4928: dsra32 $a1, $a1, 0x10
    a0 = s2;                                                    // 0x006d492c: move $a0, $s2
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x006d4930: mfc1 $a2, $f0
    func_00611190();  // 611190                                 // 0x006d4934: jal 0x611190
    FPU_F12 = FPU_F21;                                          // 0x006d4938: mov.s $f12, $f21
    func_0055efb0();  // 55efb0                                 // 0x006d493c: jal 0x55efb0
    a0 = s2;                                                    // 0x006d4940: move $a0, $s2
    goto label_0x6d495c;                                        // 0x006d4944: b 0x6d495c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d4948: ld $ra, 0x40($sp)
label_0x6d494c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d494c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d4950: jal 0x55eb00
    a0 = s2;                                                    // 0x006d4954: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d4958: ld $ra, 0x40($sp)
label_0x6d495c:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006d495c: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006d4960: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006d4964: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006d4968: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006d496c: lq $s0, 0x10($sp)
    return;                                                     // 0x006d4970: jr $ra
    sp = sp + 0x50;                                             // 0x006d4974: addiu $sp, $sp, 0x50
}