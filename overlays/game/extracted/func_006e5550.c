void func_006e5550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e5550: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x006e5554: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e5558: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e555c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e5560: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e5564: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x006e5568: lbu $a0, 8($a0)
    s0 = 0x47 << 16;                                            // 0x006e556c: lui $s0, 0x47
    if (a0 == v1) goto label_0x6e5720;                          // 0x006e5570: beq $a0, $v1, 0x6e5720
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x006e5574: addiu $s0, $s0, 0x47e0
    v1 = 1;                                                     // 0x006e5578: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e55fc;                          // 0x006e557c: beq $a0, $v1, 0x6e55fc
    v1 = 0;                                                     // 0x006e5580: move $v1, $zero
    if (a0 == 0) goto label_0x6e5594;                           // 0x006e5584: beqz $a0, 0x6e5594
    /* nop */                                                   // 0x006e5588: nop 
    goto label_0x6e576c;                                        // 0x006e558c: b 0x6e576c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e5590: ld $ra, 0x20($sp)
label_0x6e5594:
    v0 = a0 + 1;                                                // 0x006e5594: addiu $v0, $a0, 1
    a1 = s1 + 0x30;                                             // 0x006e5598: addiu $a1, $s1, 0x30
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006e559c: sb $v0, 8($s1)
    a0 = 8;                                                     // 0x006e55a0: addiu $a0, $zero, 8
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x006e55a4: sh $zero, 0xc($s1)
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x006e55a8: sh $zero, 0xe($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006e55ac: lbu $v0, 6($s1)
    v0 = v0 << 6;                                               // 0x006e55b0: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e55b4: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x006e55b8: addiu $a2, $v0, 0xb20
label_0x6e55bc:
    v1 = *(int32_t*)(a2);                                       // 0x006e55bc: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e55c0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e55c4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e55c8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e55cc: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e55d0: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e55bc;                            // 0x006e55d4: bgtz $a0, 0x6e55bc
    a1 = a1 + 8;                                                // 0x006e55d8: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e55dc: lbu $a0, 6($s1)
    func_005a8e50();  // 5a8e50                                 // 0x006e55e0: jal 0x5a8e50
    a1 = s1 + 0x30;                                             // 0x006e55e4: addiu $a1, $s1, 0x30
    a0 = 0;                                                     // 0x006e55e8: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e55ec: jal 0x1b8170
    a1 = 4;                                                     // 0x006e55f0: addiu $a1, $zero, 4
    goto label_0x6e5768;                                        // 0x006e55f4: b 0x6e5768
    /* nop */                                                   // 0x006e55f8: nop 
label_0x6e55fc:
    goto label_0x6e56f8;                                        // 0x006e55fc: b 0x6e56f8
    /* nop */                                                   // 0x006e5600: nop 
label_0x6e5604:
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x006e5604: lh $a1, 0xe($s1)
    a0 = g_0024a3ac;  // Global at 0x0024a3ac (gp-0x6d44)       // 0x006e5608: lw $a0, -0x6d44($gp)
    a2 = *(int16_t*)((s1) + 0xc);                               // 0x006e560c: lh $a2, 0xc($s1)
    a1 = a1 << 3;                                               // 0x006e5610: sll $a1, $a1, 3
    t0 = a0 + a1;                                               // 0x006e5614: addu $t0, $a0, $a1
    a3 = *(int32_t*)((t0) + 4);                                 // 0x006e5618: lw $a3, 4($t0)
    a0 = a2 + 1;                                                // 0x006e561c: addiu $a0, $a2, 1
    FPU_F2 = *(float*)(t0);  // Load float                      // 0x006e5620: lwc1 $f2, 0($t0)
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x006e5624: lw $a1, 0xc($t0)
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x006e5628: lwc1 $f1, 8($t0)
    a2 = a2 - a3;                                               // 0x006e562c: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006e5630: mtc1 $a2, $f0
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x006e5634: sh $a0, 0xc($s1)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006e5638: sub.s $f1, $f1, $f2
    a2 = a1 - a3;                                               // 0x006e563c: subu $a2, $a1, $a3
    a0 = *(int16_t*)((s1) + 0xc);                               // 0x006e5640: lh $a0, 0xc($s1)
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x006e5644: lw $a1, 0xc($t0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e5648: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x006e564c: mul.s $f1, $f1, $f0
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006e5650: mtc1 $a2, $f0
    /* nop */                                                   // 0x006e5654: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e5658: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x006e565c: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x006e5660: nop 
    at = (a0 < a1) ? 1 : 0;                                     // 0x006e5664: slt $at, $a0, $a1
    if (at != 0) goto label_0x6e5680;                           // 0x006e5668: bnez $at, 0x6e5680
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006e566c: add.s $f1, $f1, $f2
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x006e5670: lh $a0, 0xe($s1)
    t0 = t0 + 8;                                                // 0x006e5674: addiu $t0, $t0, 8
    a0 = a0 + 1;                                                // 0x006e5678: addiu $a0, $a0, 1
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x006e567c: sh $a0, 0xe($s1)
label_0x6e5680:
    a0 = *(int32_t*)((t0) + 0xc);                               // 0x006e5680: lw $a0, 0xc($t0)
    if (a0 >= 0) goto label_0x6e5698;                           // 0x006e5684: bgez $a0, 0x6e5698
    /* nop */                                                   // 0x006e5688: nop 
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x006e568c: lbu $a0, 8($s1)
    a0 = a0 + 1;                                                // 0x006e5690: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006e5694: sb $a0, 8($s1)
label_0x6e5698:
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5698: lbu $a0, 6($s1)
    v1 = v1 + 1;                                                // 0x006e569c: addiu $v1, $v1, 1
    v1 = (int64_t)v1 << 0x38;                                   // 0x006e56a0: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006e56a4: dsra32 $v1, $v1, 0x18
    a0 = a0 << 6;                                               // 0x006e56a8: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e56ac: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb50);  // Load float            // 0x006e56b0: lwc1 $f0, 0xb50($a0)
    *(float*)((s1) + 0x60) = FPU_F0;  // Store float            // 0x006e56b4: swc1 $f0, 0x60($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e56b8: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e56bc: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e56c0: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb54);  // Load float            // 0x006e56c4: lwc1 $f0, 0xb54($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006e56c8: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x64) = FPU_F0;  // Store float            // 0x006e56cc: swc1 $f0, 0x64($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e56d0: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e56d4: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e56d8: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb58);  // Load float            // 0x006e56dc: lwc1 $f0, 0xb58($a0)
    *(float*)((s1) + 0x68) = FPU_F0;  // Store float            // 0x006e56e0: swc1 $f0, 0x68($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e56e4: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e56e8: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e56ec: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb5c);  // Load float            // 0x006e56f0: lwc1 $f0, 0xb5c($a0)
    *(float*)((s1) + 0x6c) = FPU_F0;  // Store float            // 0x006e56f4: swc1 $f0, 0x6c($s1)
label_0x6e56f8:
    at = 0x31 << 16;                                            // 0x006e56f8: lui $at, 0x31
    a1 = (int64_t)v1 << 0x38;                                   // 0x006e56fc: dsll32 $a1, $v1, 0x18
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006e5700: lbu $a0, 0x37ac($at)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006e5704: dsra32 $a1, $a1, 0x18
    a0 = a0 + 1;                                                // 0x006e5708: addiu $a0, $a0, 1
    a0 = (a1 < a0) ? 1 : 0;                                     // 0x006e570c: slt $a0, $a1, $a0
    if (a0 != 0) goto label_0x6e5604;                           // 0x006e5710: bnez $a0, 0x6e5604
    /* nop */                                                   // 0x006e5714: nop 
    goto label_0x6e5768;                                        // 0x006e5718: b 0x6e5768
    /* nop */                                                   // 0x006e571c: nop 
label_0x6e5720:
    func_005a8ed0();  // 5a8ed0                                 // 0x006e5720: jal 0x5a8ed0
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5724: lbu $a0, 6($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5728: lbu $v0, 6($s1)
    a2 = s1 + 0x30;                                             // 0x006e572c: addiu $a2, $s1, 0x30
    a0 = 8;                                                     // 0x006e5730: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x006e5734: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e5738: addu $v0, $v0, $s0
    a1 = v0 + 0xb20;                                            // 0x006e573c: addiu $a1, $v0, 0xb20
label_0x6e5740:
    v1 = *(int32_t*)(a2);                                       // 0x006e5740: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e5744: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e5748: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e574c: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e5750: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e5754: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e5740;                            // 0x006e5758: bgtz $a0, 0x6e5740
    a1 = a1 + 8;                                                // 0x006e575c: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x006e5760: jal 0x545800
    a0 = s1;                                                    // 0x006e5764: move $a0, $s1
label_0x6e5768:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e5768: ld $ra, 0x20($sp)
label_0x6e576c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e576c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e5770: lq $s0, 0($sp)
    return;                                                     // 0x006e5774: jr $ra
    sp = sp + 0x30;                                             // 0x006e5778: addiu $sp, $sp, 0x30
}