void func_006b6490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b6490: addiu $sp, $sp, -0x30
    at = 0x76 << 16;                                            // 0x006b6494: lui $at, 0x76
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b6498: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b649c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b64a0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006b64a4: move $s1, $a0
    v1 = g_00767188;  // Global at 0x00767188                   // 0x006b64a8: lw $v1, 0x7188($at)
    a0 = 0x76 << 16;                                            // 0x006b64ac: lui $a0, 0x76
    if (v1 == 0) goto label_0x6b6670;                           // 0x006b64b0: beqz $v1, 0x6b6670
    a0 = 0x00767110;  // a0 + 0x7110                            // 0x006b64b4: addiu $a0, $a0, 0x7110
    s0 = g_00767188;  // Global at 0x00767188                   // 0x006b64b8: lw $s0, 0x78($a0)
    a0 = *(uint8_t*)((s1) + 0x14);                              // 0x006b64bc: lbu $a0, 0x14($s1)
    v0 = a0 << 1;                                               // 0x006b64c0: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x006b64c4: addu $v0, $v0, $a0
    v0 = v0 << 3;                                               // 0x006b64c8: sll $v0, $v0, 3
    v0 = v0 - a0;                                               // 0x006b64cc: subu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x006b64d0: sll $v0, $v0, 2
    func_006b82c0();  // 6b82c0                                 // 0x006b64d4: jal 0x6b82c0
    s0 = s0 + v0;                                               // 0x006b64d8: addu $s0, $s0, $v0
    *(float*)((s1) + 0x20) = FPU_F0;  // Store float            // 0x006b64dc: swc1 $f0, 0x20($s1)
    a0 = -1;                                                    // 0x006b64e0: addiu $a0, $zero, -1
    v1 = *(int16_t*)((s0) + 0x48);                              // 0x006b64e4: lh $v1, 0x48($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b64e8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006b64ec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b64f0: cvt.s.w $f0, $f0
    *(float*)((s1) + 0x1c) = FPU_F0;  // Store float            // 0x006b64f4: swc1 $f0, 0x1c($s1)
    a1 = *(int16_t*)((s0) + 0x4a);                              // 0x006b64f8: lh $a1, 0x4a($s0)
    if (a1 != a0) goto label_0x6b6540;                          // 0x006b64fc: bne $a1, $a0, 0x6b6540
    /* nop */                                                   // 0x006b6500: nop 
    v1 = *(int16_t*)((s0) + 0x4c);                              // 0x006b6504: lh $v1, 0x4c($s0)
    if (v1 != a0) goto label_0x6b6540;                          // 0x006b6508: bne $v1, $a0, 0x6b6540
    /* nop */                                                   // 0x006b650c: nop 
    v1 = *(int16_t*)((s0) + 0x4e);                              // 0x006b6510: lh $v1, 0x4e($s0)
    if (v1 != a0) goto label_0x6b6540;                          // 0x006b6514: bne $v1, $a0, 0x6b6540
    /* nop */                                                   // 0x006b6518: nop 
    *(uint16_t*)((s1) + 0x24) = 0;                              // 0x006b651c: sh $zero, 0x24($s1)
    a0 = 0x140;                                                 // 0x006b6520: addiu $a0, $zero, 0x140
    *(uint16_t*)((s1) + 0x26) = 0;                              // 0x006b6524: sh $zero, 0x26($s1)
    v1 = 0xe0;                                                  // 0x006b6528: addiu $v1, $zero, 0xe0
    *(uint16_t*)((s1) + 0x28) = 0;                              // 0x006b652c: sh $zero, 0x28($s1)
    *(uint16_t*)((s1) + 0x2a) = 0;                              // 0x006b6530: sh $zero, 0x2a($s1)
    *(uint16_t*)((s1) + 0x16) = a0;                             // 0x006b6534: sh $a0, 0x16($s1)
    goto label_0x6b6660;                                        // 0x006b6538: b 0x6b6660
    *(uint16_t*)((s1) + 0x18) = v1;                             // 0x006b653c: sh $v1, 0x18($s1)
label_0x6b6540:
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x006b6540: mtc1 $a1, $f0
    v1 = 0x42c8 << 16;                                          // 0x006b6544: lui $v1, 0x42c8
    a0 = 0x48 << 16;                                            // 0x006b6548: lui $a0, 0x48
    at = 0x49 << 16;                                            // 0x006b654c: lui $at, 0x49
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b6550: cvt.s.w $f2, $f0
    a1 = 0x48 << 16;                                            // 0x006b6554: lui $a1, 0x48
    a1 = 0x0047bd68;  // a1 + -0x4298                           // 0x006b6558: addiu $a1, $a1, -0x4298
    a0 = 0x0047bd70;  // a0 + -0x4290                           // 0x006b655c: addiu $a0, $a0, -0x4290
    FPU_F4 = v1;  // move to FPU (bit copy)                     // 0x006b6560: mtc1 $v1, $f4
    FPU_F1 = *(float*)((s1) + 0x1c);  // Load float             // 0x006b6564: lwc1 $f1, 0x1c($s1)
    FPU_F2 = FPU_F2 / FPU_F4;                                   // 0x006b6568: div.s $f2, $f2, $f4
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x006b656c: lwc1 $f0, 0x20($s1)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x006b6570: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006b6574: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b6578: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b657c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006b6580: nop 
    *(uint16_t*)((s1) + 0x24) = v1;                             // 0x006b6584: sh $v1, 0x24($s1)
    v1 = *(int16_t*)((s0) + 0x4e);                              // 0x006b6588: lh $v1, 0x4e($s0)
    FPU_F1 = *(float*)((s1) + 0x1c);  // Load float             // 0x006b658c: lwc1 $f1, 0x1c($s1)
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x006b6590: lwc1 $f0, 0x20($s1)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006b6594: mtc1 $v1, $f2
    /* nop */                                                   // 0x006b6598: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b659c: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F2 / FPU_F4;                                   // 0x006b65a0: div.s $f2, $f2, $f4
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x006b65a4: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006b65a8: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b65ac: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b65b0: mfc1 $v1, $f0
    /* nop */                                                   // 0x006b65b4: nop 
    *(uint16_t*)((s1) + 0x26) = v1;                             // 0x006b65b8: sh $v1, 0x26($s1)
    *(uint16_t*)((s1) + 0x28) = 0;                              // 0x006b65bc: sh $zero, 0x28($s1)
    *(uint16_t*)((s1) + 0x2a) = 0;                              // 0x006b65c0: sh $zero, 0x2a($s1)
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x006b65c4: lbu $a3, 0x12bd($at)
    FPU_F1 = *(float*)((s1) + 0x1c);  // Load float             // 0x006b65c8: lwc1 $f1, 0x1c($s1)
    v1 = *(int16_t*)((s0) + 0x4a);                              // 0x006b65cc: lh $v1, 0x4a($s0)
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x006b65d0: lwc1 $f0, 0x20($s1)
    a2 = a3 << 4;                                               // 0x006b65d4: sll $a2, $a3, 4
    at = 0x49 << 16;                                            // 0x006b65d8: lui $at, 0x49
    a2 = a2 + a3;                                               // 0x006b65dc: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x006b65e0: sll $a2, $a2, 8
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006b65e4: mtc1 $v1, $f2
    a1 = a1 + a2;                                               // 0x006b65e8: addu $a1, $a1, $a2
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x006b65ec: lwc1 $f3, 0($a1)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b65f0: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006b65f4: sub.s $f2, $f3, $f2
    FPU_F2 = FPU_F2 / FPU_F4;                                   // 0x006b65f8: div.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b65fc: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006b6600: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b6604: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b6608: mfc1 $v1, $f0
    /* nop */                                                   // 0x006b660c: nop 
    *(uint16_t*)((s1) + 0x16) = v1;                             // 0x006b6610: sh $v1, 0x16($s1)
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006b6614: lbu $a2, 0x12bd($at)
    FPU_F1 = *(float*)((s1) + 0x1c);  // Load float             // 0x006b6618: lwc1 $f1, 0x1c($s1)
    v1 = *(int16_t*)((s0) + 0x4e);                              // 0x006b661c: lh $v1, 0x4e($s0)
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x006b6620: lwc1 $f0, 0x20($s1)
    a1 = a2 << 4;                                               // 0x006b6624: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006b6628: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006b662c: sll $a1, $a1, 8
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006b6630: mtc1 $v1, $f2
    a0 = a0 + a1;                                               // 0x006b6634: addu $a0, $a0, $a1
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x006b6638: lwc1 $f3, 0($a0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b663c: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006b6640: sub.s $f2, $f3, $f2
    FPU_F2 = FPU_F2 / FPU_F4;                                   // 0x006b6644: div.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b6648: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x006b664c: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b6650: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b6654: mfc1 $v1, $f0
    /* nop */                                                   // 0x006b6658: nop 
    *(uint16_t*)((s1) + 0x18) = v1;                             // 0x006b665c: sh $v1, 0x18($s1)
label_0x6b6660:
    v1 = *(uint8_t*)((s0) + 0x40);                              // 0x006b6660: lbu $v1, 0x40($s0)
    *(uint16_t*)((s1) + 0x68) = v1;                             // 0x006b6664: sh $v1, 0x68($s1)
    v1 = *(uint8_t*)((s0) + 0x43);                              // 0x006b6668: lbu $v1, 0x43($s0)
    *(uint16_t*)((s1) + 0x6a) = v1;                             // 0x006b666c: sh $v1, 0x6a($s1)
label_0x6b6670:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b6670: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b6674: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b6678: lq $s0, 0($sp)
    return;                                                     // 0x006b667c: jr $ra
    sp = sp + 0x30;                                             // 0x006b6680: addiu $sp, $sp, 0x30
}