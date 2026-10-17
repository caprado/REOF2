void func_005b5760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b5760: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005b5764: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b5768: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b576c: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x005b5770: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x005b5774: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x005b5778: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x005b577c: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x005b5780: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x005b5784: swc1 $f0, 0x4c($a0)
    a3 = *(int16_t*)((a0) + 0x90);                              // 0x005b5788: lh $a3, 0x90($a0)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x005b578c: lh $a2, 0x92($a0)
    a1 = *(int16_t*)((a0) + 0x94);                              // 0x005b5790: lh $a1, 0x94($a0)
    v1 = *(int16_t*)((a0) + 0x96);                              // 0x005b5794: lh $v1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = a3;                             // 0x005b5798: sh $a3, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a2;                             // 0x005b579c: sh $a2, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a1;                             // 0x005b57a0: sh $a1, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = v1;                             // 0x005b57a4: sh $v1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = 0;                             // 0x005b57a8: sh $zero, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x005b57ac: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x005b57b0: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x005b57b4: sb $zero, 0xc54($a0)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x005b57b8: sb $v0, 1($a0)
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x005b57bc: lbu $v0, 5($a0)
    if (v0 == 0) goto label_0x5b57d4;                           // 0x005b57c0: beqz $v0, 0x5b57d4
    s0 = a0;                                                    // 0x005b57c4: move $s0, $a0
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005b57c8: lhu $v0, 0x546($s0)
    v0 = v0 | 0x21;                                             // 0x005b57cc: ori $v0, $v0, 0x21
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x005b57d0: sh $v0, 0x546($s0)
label_0x5b57d4:
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x005b57d4: lw $a1, 0x24($s0)
    func_0057e430();  // 57e430                                 // 0x005b57d8: jal 0x57e430
    a0 = s0;                                                    // 0x005b57dc: move $a0, $s0
    func_00615980();  // 615980                                 // 0x005b57e0: jal 0x615980
    a0 = s0;                                                    // 0x005b57e4: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x005b57e8: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x5b5818;                           // 0x005b57ec: beqz $v0, 0x5b5818
    a0 = s0;                                                    // 0x005b57f0: move $a0, $s0
    func_005b9c70();  // 5b9c70                                 // 0x005b57f4: jal 0x5b9c70
    /* nop */                                                   // 0x005b57f8: nop 
    if (v0 == 0) goto label_0x5b5818;                           // 0x005b57fc: beqz $v0, 0x5b5818
    a0 = s0;                                                    // 0x005b5800: move $a0, $s0
    func_005b9b90();  // 5b9b90                                 // 0x005b5804: jal 0x5b9b90
    /* nop */                                                   // 0x005b5808: nop 
    a0 = s0;                                                    // 0x005b580c: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x005b5810: jal 0x57b350
    a1 = 2;                                                     // 0x005b5814: addiu $a1, $zero, 2
label_0x5b5818:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005b5818: lbu $v0, 0xbbb($s0)
    *(uint8_t*)((s0) + 0xc46) = v0;                             // 0x005b581c: sb $v0, 0xc46($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005b5820: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0xd28) = FPU_F0;  // Store float           // 0x005b5824: swc1 $f0, 0xd28($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005b5828: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5b5844;                            // 0x005b582c: bgtz $v0, 0x5b5844
    /* nop */                                                   // 0x005b5830: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005b5834: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x005b5838: ori $v0, $v0, 0x201
    goto label_0x5b5864;                                        // 0x005b583c: b 0x5b5864
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005b5840: sw $v0, 0xcb0($s0)
label_0x5b5844:
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005b5844: lw $a0, 0xcb0($s0)
    v1 = -2;                                                    // 0x005b5848: addiu $v1, $zero, -2
    v0 = -0x201;                                                // 0x005b584c: addiu $v0, $zero, -0x201
    v1 = a0 & v1;                                               // 0x005b5850: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005b5854: sw $v1, 0xcb0($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005b5858: lw $v1, 0xcb0($s0)
    v0 = v1 & v0;                                               // 0x005b585c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005b5860: sw $v0, 0xcb0($s0)
label_0x5b5864:
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005b5864: lw $a1, 0xcb0($s0)
    v1 = -9;                                                    // 0x005b5868: addiu $v1, $zero, -9
    v0 = 0x72 << 16;                                            // 0x005b586c: lui $v0, 0x72
    v0 = 0x0071a160;  // v0 + -0x5ea0                           // 0x005b5870: addiu $v0, $v0, -0x5ea0
    v1 = a1 & v1;                                               // 0x005b5874: and $v1, $a1, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005b5878: sw $v1, 0xcb0($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005b587c: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x40;                                             // 0x005b5880: ori $v1, $v1, 0x40
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005b5884: sw $v1, 0xcb0($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005b5888: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x005b588c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b5890: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005b5894: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005b5898: jalr $v0
    a0 = s0;                                                    // 0x005b589c: move $a0, $s0
    func_005ba0a0();  // 5ba0a0                                 // 0x005b58a0: jal 0x5ba0a0
    a0 = s0;                                                    // 0x005b58a4: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x005b58a8: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x5b58c0;                           // 0x005b58ac: bnez $v0, 0x5b58c0
    a0 = s0;                                                    // 0x005b58b0: move $a0, $s0
    func_006318e0();  // 6318e0                                 // 0x005b58b4: jal 0x6318e0
    a0 = s0;                                                    // 0x005b58b8: move $a0, $s0
    a0 = s0;                                                    // 0x005b58bc: move $a0, $s0
label_0x5b58c0:
    func_00611280();  // 611280                                 // 0x005b58c0: jal 0x611280
    /* nop */                                                   // 0x005b58c4: nop 
    a1 = 0x72 << 16;                                            // 0x005b58c8: lui $a1, 0x72
    a0 = s0;                                                    // 0x005b58cc: move $a0, $s0
    a1 = 0x0071a148;  // a1 + -0x5eb8                           // 0x005b58d0: addiu $a1, $a1, -0x5eb8
    func_0057c370();  // 57c370                                 // 0x005b58d4: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x005b58d8: addiu $a2, $s0, 0xcf0
    func_005ba330();  // 5ba330                                 // 0x005b58dc: jal 0x5ba330
    a0 = s0;                                                    // 0x005b58e0: move $a0, $s0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x005b58e4: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x005b58e8: jal 0x57b350
    a0 = s0;                                                    // 0x005b58ec: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b58f0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b58f4: lq $s0, 0($sp)
    return;                                                     // 0x005b58f8: jr $ra
    sp = sp + 0x20;                                             // 0x005b58fc: addiu $sp, $sp, 0x20
}