void func_005ed930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ed930: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x005ed934: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ed938: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ed93c: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005ed940: lw $a1, 0xcb0($a0)
    a1 = a1 | 1;                                                // 0x005ed944: ori $a1, $a1, 1
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005ed948: sw $a1, 0xcb0($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005ed94c: sh $v1, 0x546($a0)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x005ed950: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x5ed964;                            // 0x005ed954: bgtz $v1, 0x5ed964
    s0 = a0;                                                    // 0x005ed958: move $s0, $a0
    v1 = 0xff;                                                  // 0x005ed95c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005ed960: sb $v1, 0x32($s0)
label_0x5ed964:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ed964: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x005ed968: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5eda84;                          // 0x005ed96c: beq $a0, $v1, 0x5eda84
    v1 = 1;                                                     // 0x005ed970: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5ed9d8;                          // 0x005ed974: beq $a0, $v1, 0x5ed9d8
    /* nop */                                                   // 0x005ed978: nop 
    if (a0 == 0) goto label_0x5ed98c;                           // 0x005ed97c: beqz $a0, 0x5ed98c
    /* nop */                                                   // 0x005ed980: nop 
    goto label_0x5edab8;                                        // 0x005ed984: b 0x5edab8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ed988: ld $ra, 0x10($sp)
label_0x5ed98c:
    v0 = a0 + 1;                                                // 0x005ed98c: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ed990: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x005ed994: sb $v1, 0xbbb($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005ed998: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x5ed9b8;                           // 0x005ed99c: bnez $v0, 0x5ed9b8
    /* nop */                                                   // 0x005ed9a0: nop 
    a0 = s0;                                                    // 0x005ed9a4: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005ed9a8: jal 0x5f0c30
    a1 = 0xe;                                                   // 0x005ed9ac: addiu $a1, $zero, 0xe
    goto label_0x5ed9c8;                                        // 0x005ed9b0: b 0x5ed9c8
    a0 = s0;                                                    // 0x005ed9b4: move $a0, $s0
label_0x5ed9b8:
    a0 = s0;                                                    // 0x005ed9b8: move $a0, $s0
    func_005f0d10();  // 5f0d10                                 // 0x005ed9bc: jal 0x5f0d10
    a1 = 0xe;                                                   // 0x005ed9c0: addiu $a1, $zero, 0xe
    a0 = s0;                                                    // 0x005ed9c4: move $a0, $s0
label_0x5ed9c8:
    func_0055efb0();  // 55efb0                                 // 0x005ed9c8: jal 0x55efb0
    /* nop */                                                   // 0x005ed9cc: nop 
    goto label_0x5edab4;                                        // 0x005ed9d0: b 0x5edab4
    /* nop */                                                   // 0x005ed9d4: nop 
label_0x5ed9d8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ed9d8: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ed9dc: jal 0x55eb00
    a0 = s0;                                                    // 0x005ed9e0: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005ed9e4: lbu $a1, 0xbb0($s0)
    a0 = 0x38 << 16;                                            // 0x005ed9e8: lui $a0, 0x38
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x005ed9ec: addiu $a0, $a0, 0x7a90
    v1 = 0xff;                                                  // 0x005ed9f0: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x005ed9f4: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x005ed9f8: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x5edab4;                          // 0x005ed9fc: bne $a0, $v1, 0x5edab4
    /* nop */                                                   // 0x005eda00: nop 
    v0 = a1 << 1;                                               // 0x005eda04: sll $v0, $a1, 1
    v1 = 0x76 << 16;                                            // 0x005eda08: lui $v1, 0x76
    v0 = v0 + a1;                                               // 0x005eda0c: addu $v0, $v0, $a1
    t0 = 0x76 << 16;                                            // 0x005eda10: lui $t0, 0x76
    a0 = v0 << 5;                                               // 0x005eda14: sll $a0, $v0, 5
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005eda18: addiu $v1, $v1, 0x675
    v1 = v1 + a0;                                               // 0x005eda1c: addu $v1, $v1, $a0
    v0 = 0x76 << 16;                                            // 0x005eda20: lui $v0, 0x76
    *(uint8_t*)(v1) = 0;                                        // 0x005eda24: sb $zero, 0($v1)
    t0 = 0x0076064e;  // t0 + 0x64e                             // 0x005eda28: addiu $t0, $t0, 0x64e
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005eda2c: lbu $a3, 0xbb0($s0)
    v0 = 0x0076064c;  // v0 + 0x64c                             // 0x005eda30: addiu $v0, $v0, 0x64c
    a0 = s0;                                                    // 0x005eda34: move $a0, $s0
    a1 = 4;                                                     // 0x005eda38: addiu $a1, $zero, 4
    a2 = 3;                                                     // 0x005eda3c: addiu $a2, $zero, 3
    v1 = a3 << 1;                                               // 0x005eda40: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x005eda44: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x005eda48: sll $v1, $v1, 5
    v1 = t0 + v1;                                               // 0x005eda4c: addu $v1, $t0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x005eda50: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0x540) = v1;                            // 0x005eda54: sh $v1, 0x540($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005eda58: lbu $a3, 0xbb0($s0)
    v1 = a3 << 1;                                               // 0x005eda5c: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x005eda60: addu $v1, $v1, $a3
    a3 = v1 << 5;                                               // 0x005eda64: sll $a3, $v1, 5
    v1 = t0 + a3;                                               // 0x005eda68: addu $v1, $t0, $a3
    v0 = v0 + a3;                                               // 0x005eda6c: addu $v0, $v0, $a3
    v1 = *(int16_t*)(v1);                                       // 0x005eda70: lh $v1, 0($v1)
    func_005f1010();  // 5f1010                                 // 0x005eda74: jal 0x5f1010
    *(uint16_t*)(v0) = v1;                                      // 0x005eda78: sh $v1, 0($v0)
    goto label_0x5edab4;                                        // 0x005eda7c: b 0x5edab4
    /* nop */                                                   // 0x005eda80: nop 
label_0x5eda84:
    v0 = 1;                                                     // 0x005eda84: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005eda88: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eda8c: sb $v0, 0xa($s0)
    func_005f0c30();  // 5f0c30                                 // 0x005eda90: jal 0x5f0c30
    a1 = 0xe;                                                   // 0x005eda94: addiu $a1, $zero, 0xe
    a1 = 1;                                                     // 0x005eda98: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x005eda9c: move $a0, $s0
    *(uint8_t*)((s0) + 0xbbb) = a1;                             // 0x005edaa0: sb $a1, 0xbbb($s0)
    func_005f1a50();  // 5f1a50                                 // 0x005edaa4: jal 0x5f1a50
    a2 = a1;                                                    // 0x005edaa8: move $a2, $a1
    v1 = 1;                                                     // 0x005edaac: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x174) = v1;                             // 0x005edab0: sb $v1, 0x174($s0)
label_0x5edab4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005edab4: ld $ra, 0x10($sp)
label_0x5edab8:
    s0 = *(vec128_t*)(sp);                                      // 0x005edab8: lq $s0, 0($sp)
    return;                                                     // 0x005edabc: jr $ra
    sp = sp + 0x20;                                             // 0x005edac0: addiu $sp, $sp, 0x20
}