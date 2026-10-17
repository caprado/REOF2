void func_006e5780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e5780: addiu $sp, $sp, -0x80
    v1 = 2;                                                     // 0x006e5784: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e5788: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e578c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e5790: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006e5794: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006e5798: sq $s0, 0($sp)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x006e579c: lbu $a0, 8($a0)
    s0 = 0x47 << 16;                                            // 0x006e57a0: lui $s0, 0x47
    if (a0 == v1) goto label_0x6e5988;                          // 0x006e57a4: beq $a0, $v1, 0x6e5988
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x006e57a8: addiu $s0, $s0, 0x47e0
    v1 = 1;                                                     // 0x006e57ac: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e5830;                          // 0x006e57b0: beq $a0, $v1, 0x6e5830
    s1 = 0;                                                     // 0x006e57b4: move $s1, $zero
    if (a0 == 0) goto label_0x6e57c8;                           // 0x006e57b8: beqz $a0, 0x6e57c8
    /* nop */                                                   // 0x006e57bc: nop 
    goto label_0x6e59d4;                                        // 0x006e57c0: b 0x6e59d4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e57c4: ld $ra, 0x30($sp)
label_0x6e57c8:
    v0 = a0 + 1;                                                // 0x006e57c8: addiu $v0, $a0, 1
    a1 = s2 + 0x30;                                             // 0x006e57cc: addiu $a1, $s2, 0x30
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006e57d0: sb $v0, 8($s2)
    a0 = 8;                                                     // 0x006e57d4: addiu $a0, $zero, 8
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x006e57d8: sh $zero, 0xc($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x006e57dc: sh $zero, 0xe($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e57e0: lbu $v0, 6($s2)
    v0 = v0 << 6;                                               // 0x006e57e4: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e57e8: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x006e57ec: addiu $a2, $v0, 0xb20
label_0x6e57f0:
    v1 = *(int32_t*)(a2);                                       // 0x006e57f0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e57f4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e57f8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e57fc: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e5800: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e5804: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e57f0;                            // 0x006e5808: bgtz $a0, 0x6e57f0
    a1 = a1 + 8;                                                // 0x006e580c: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006e5810: lbu $a0, 6($s2)
    func_005a8e50();  // 5a8e50                                 // 0x006e5814: jal 0x5a8e50
    a1 = s2 + 0x30;                                             // 0x006e5818: addiu $a1, $s2, 0x30
    a0 = 0;                                                     // 0x006e581c: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e5820: jal 0x1b8170
    a1 = 0xc;                                                   // 0x006e5824: addiu $a1, $zero, 0xc
    goto label_0x6e59d0;                                        // 0x006e5828: b 0x6e59d0
    /* nop */                                                   // 0x006e582c: nop 
label_0x6e5830:
    goto label_0x6e5960;                                        // 0x006e5830: b 0x6e5960
    /* nop */                                                   // 0x006e5834: nop 
label_0x6e5838:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x006e5838: lh $v1, 0xe($s2)
    v0 = g_0024a3b0;  // Global at 0x0024a3b0 (gp-0x6d40)       // 0x006e583c: lw $v0, -0x6d40($gp)
    a0 = *(int16_t*)((s2) + 0xc);                               // 0x006e5840: lh $a0, 0xc($s2)
    v1 = v1 << 3;                                               // 0x006e5844: sll $v1, $v1, 3
    a2 = v0 + v1;                                               // 0x006e5848: addu $a2, $v0, $v1
    a1 = *(int32_t*)((a2) + 4);                                 // 0x006e584c: lw $a1, 4($a2)
    v0 = a0 + 1;                                                // 0x006e5850: addiu $v0, $a0, 1
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x006e5854: lwc1 $f2, 0($a2)
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x006e5858: lw $v1, 0xc($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x006e585c: lwc1 $f1, 8($a2)
    a0 = a0 - a1;                                               // 0x006e5860: subu $a0, $a0, $a1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006e5864: mtc1 $a0, $f0
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006e5868: sh $v0, 0xc($s2)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006e586c: sub.s $f1, $f1, $f2
    a0 = v1 - a1;                                               // 0x006e5870: subu $a0, $v1, $a1
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x006e5874: lh $v0, 0xc($s2)
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x006e5878: lw $v1, 0xc($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e587c: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x006e5880: mul.s $f1, $f1, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006e5884: mtc1 $a0, $f0
    /* nop */                                                   // 0x006e5888: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e588c: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006e5890: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006e5894: nop 
    at = (v0 < v1) ? 1 : 0;                                     // 0x006e5898: slt $at, $v0, $v1
    if (at != 0) goto label_0x6e58b4;                           // 0x006e589c: bnez $at, 0x6e58b4
    FPU_F12 = FPU_F12 + FPU_F2;                                 // 0x006e58a0: add.s $f12, $f12, $f2
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x006e58a4: lh $v0, 0xe($s2)
    a2 = a2 + 8;                                                // 0x006e58a8: addiu $a2, $a2, 8
    v0 = v0 + 1;                                                // 0x006e58ac: addiu $v0, $v0, 1
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x006e58b0: sh $v0, 0xe($s2)
label_0x6e58b4:
    v0 = *(int32_t*)((a2) + 0xc);                               // 0x006e58b4: lw $v0, 0xc($a2)
    if (v0 >= 0) goto label_0x6e58cc;                           // 0x006e58b8: bgez $v0, 0x6e58cc
    /* nop */                                                   // 0x006e58bc: nop 
    v0 = *(uint8_t*)((s2) + 8);                                 // 0x006e58c0: lbu $v0, 8($s2)
    v0 = v0 + 1;                                                // 0x006e58c4: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006e58c8: sb $v0, 8($s2)
label_0x6e58cc:
    func_00191ca0();  // 191ca0                                 // 0x006e58cc: jal 0x191ca0
    /* nop */                                                   // 0x006e58d0: nop 
    a1 = v0 & 0xffff;                                           // 0x006e58d4: andi $a1, $v0, 0xffff
    a0 = 0;                                                     // 0x006e58d8: move $a0, $zero
    a2 = 0;                                                     // 0x006e58dc: move $a2, $zero
    func_00343310();  // 343310                                 // 0x006e58e0: jal 0x343310
    a3 = sp + 0x40;                                             // 0x006e58e4: addiu $a3, $sp, 0x40
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e58e8: lbu $v0, 6($s2)
    a0 = s2 + 0x30;                                             // 0x006e58ec: addiu $a0, $s2, 0x30
    a2 = sp + 0x40;                                             // 0x006e58f0: addiu $a2, $sp, 0x40
    v0 = v0 << 6;                                               // 0x006e58f4: sll $v0, $v0, 6
    v0 = s0 + v0;                                               // 0x006e58f8: addu $v0, $s0, $v0
    func_00191130();  // 191130                                 // 0x006e58fc: jal 0x191130
    a1 = v0 + 0xb20;                                            // 0x006e5900: addiu $a1, $v0, 0xb20
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006e5904: lbu $a0, 6($s2)
    v1 = s1 + 1;                                                // 0x006e5908: addiu $v1, $s1, 1
    s1 = (int64_t)v1 << 0x38;                                   // 0x006e590c: dsll32 $s1, $v1, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006e5910: dsra32 $s1, $s1, 0x18
    v1 = a0 << 6;                                               // 0x006e5914: sll $v1, $a0, 6
    v1 = s0 + v1;                                               // 0x006e5918: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb50);  // Load float            // 0x006e591c: lwc1 $f0, 0xb50($v1)
    *(float*)((s2) + 0x60) = FPU_F0;  // Store float            // 0x006e5920: swc1 $f0, 0x60($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e5924: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006e5928: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006e592c: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x006e5930: lwc1 $f0, 0xb54($v1)
    *(float*)((s2) + 0x64) = FPU_F0;  // Store float            // 0x006e5934: swc1 $f0, 0x64($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e5938: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006e593c: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006e5940: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb58);  // Load float            // 0x006e5944: lwc1 $f0, 0xb58($v1)
    *(float*)((s2) + 0x68) = FPU_F0;  // Store float            // 0x006e5948: swc1 $f0, 0x68($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e594c: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006e5950: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006e5954: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x006e5958: lwc1 $f0, 0xb5c($v1)
    *(float*)((s2) + 0x6c) = FPU_F0;  // Store float            // 0x006e595c: swc1 $f0, 0x6c($s2)
label_0x6e5960:
    at = 0x31 << 16;                                            // 0x006e5960: lui $at, 0x31
    a0 = (int64_t)s1 << 0x38;                                   // 0x006e5964: dsll32 $a0, $s1, 0x18
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x006e5968: lbu $v1, 0x37ac($at)
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006e596c: dsra32 $a0, $a0, 0x18
    v1 = v1 + 1;                                                // 0x006e5970: addiu $v1, $v1, 1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006e5974: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e5838;                           // 0x006e5978: bnez $v1, 0x6e5838
    /* nop */                                                   // 0x006e597c: nop 
    goto label_0x6e59d0;                                        // 0x006e5980: b 0x6e59d0
    /* nop */                                                   // 0x006e5984: nop 
label_0x6e5988:
    func_005a8ed0();  // 5a8ed0                                 // 0x006e5988: jal 0x5a8ed0
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006e598c: lbu $a0, 6($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e5990: lbu $v0, 6($s2)
    a2 = s2 + 0x30;                                             // 0x006e5994: addiu $a2, $s2, 0x30
    a0 = 8;                                                     // 0x006e5998: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x006e599c: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e59a0: addu $v0, $v0, $s0
    a1 = v0 + 0xb20;                                            // 0x006e59a4: addiu $a1, $v0, 0xb20
label_0x6e59a8:
    v1 = *(int32_t*)(a2);                                       // 0x006e59a8: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e59ac: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e59b0: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e59b4: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e59b8: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e59bc: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e59a8;                            // 0x006e59c0: bgtz $a0, 0x6e59a8
    a1 = a1 + 8;                                                // 0x006e59c4: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x006e59c8: jal 0x545800
    a0 = s2;                                                    // 0x006e59cc: move $a0, $s2
label_0x6e59d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e59d0: ld $ra, 0x30($sp)
label_0x6e59d4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e59d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e59d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e59dc: lq $s0, 0($sp)
    return;                                                     // 0x006e59e0: jr $ra
    sp = sp + 0x80;                                             // 0x006e59e4: addiu $sp, $sp, 0x80
}