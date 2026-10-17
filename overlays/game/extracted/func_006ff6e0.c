void func_006ff6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ff6e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ff6e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ff6e8: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x006ff6ec: lw $v0, 0x24($a0)
    s0 = a0;                                                    // 0x006ff6f0: move $s0, $a0
    if (v0 != 0) goto label_0x6ff70c;                           // 0x006ff6f4: bnez $v0, 0x6ff70c
    g_0024b2c4 = v0;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ff6f8: sw $v0, -0x5e2c($gp)
    func_00701fe0();  // 701fe0                                 // 0x006ff6fc: jal 0x701fe0
    /* nop */                                                   // 0x006ff700: nop 
    goto label_0x6ff7dc;                                        // 0x006ff704: b 0x6ff7dc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff708: ld $ra, 0x10($sp)
label_0x6ff70c:
    func_00701f00();  // 701f00                                 // 0x006ff70c: jal 0x701f00
    /* nop */                                                   // 0x006ff710: nop 
    if (v0 == 0) goto label_0x6ff7b8;                           // 0x006ff714: beqz $v0, 0x6ff7b8
    /* nop */                                                   // 0x006ff718: nop 
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ff71c: lw $a1, -0x5e2c($gp)
    v0 = 0x4348 << 16;                                          // 0x006ff720: lui $v0, 0x4348
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ff724: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006ff728: move $a0, $s0
    a2 = 0 | 0x8000;                                            // 0x006ff72c: ori $a2, $zero, 0x8000
    func_00611690();  // 611690                                 // 0x006ff730: jal 0x611690
    a3 = 0xe;                                                   // 0x006ff734: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x6ff7b8;                           // 0x006ff738: beqz $v0, 0x6ff7b8
    /* nop */                                                   // 0x006ff73c: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006ff740: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x006ff744: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6ff7a8;                          // 0x006ff748: bne $v1, $v0, 0x6ff7a8
    a0 = s0;                                                    // 0x006ff74c: move $a0, $s0
    v1 = 2;                                                     // 0x006ff750: addiu $v1, $zero, 2
    v0 = 4;                                                     // 0x006ff754: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006ff758: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006ff75c: sb $v0, 9($s0)
    v1 = 0xff;                                                  // 0x006ff760: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ff764: sb $v1, 0xa($s0)
    v0 = 0x73 << 16;                                            // 0x006ff768: lui $v0, 0x73
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ff76c: sb $zero, 0xb($s0)
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x006ff770: addiu $v0, $v0, 0x5194
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006ff774: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006ff778: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006ff77c: sb $v1, 0x115($s0)
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ff780: lbu $a1, 0xbb9($s0)
    v1 = a1 << 1;                                               // 0x006ff784: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ff788: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006ff78c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ff790: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006ff794: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006ff798: jal 0x55eb00
    a0 = s0;                                                    // 0x006ff79c: move $a0, $s0
    goto label_0x6ff7d8;                                        // 0x006ff7a0: b 0x6ff7d8
    /* nop */                                                   // 0x006ff7a4: nop 
label_0x6ff7a8:
    func_00702300();  // 702300                                 // 0x006ff7a8: jal 0x702300
    /* nop */                                                   // 0x006ff7ac: nop 
    if (v0 != 0) goto label_0x6ff7d8;                           // 0x006ff7b0: bnez $v0, 0x6ff7d8
    /* nop */                                                   // 0x006ff7b4: nop 
label_0x6ff7b8:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006ff7b8: lbu $v1, 9($s0)
    v0 = 0x75 << 16;                                            // 0x006ff7bc: lui $v0, 0x75
    v0 = 0x0074ff80;  // v0 + -0x80                             // 0x006ff7c0: addiu $v0, $v0, -0x80
    v1 = v1 << 2;                                               // 0x006ff7c4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ff7c8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006ff7cc: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006ff7d0: jalr $v0
    a0 = s0;                                                    // 0x006ff7d4: move $a0, $s0
label_0x6ff7d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff7d8: ld $ra, 0x10($sp)
label_0x6ff7dc:
    s0 = *(vec128_t*)(sp);                                      // 0x006ff7dc: lq $s0, 0($sp)
    return;                                                     // 0x006ff7e0: jr $ra
    sp = sp + 0x20;                                             // 0x006ff7e4: addiu $sp, $sp, 0x20
}