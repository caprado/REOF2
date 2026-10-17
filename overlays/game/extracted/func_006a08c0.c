void func_006a08c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006a08c0: lbu $t0, 0xfd1($a0)
    a2 = 0x36 << 16;                                            // 0x006a08c4: lui $a2, 0x36
    a2 = 0x00362c70;  // a2 + 0x2c70                            // 0x006a08c8: addiu $a2, $a2, 0x2c70
    a1 = 1;                                                     // 0x006a08cc: addiu $a1, $zero, 1
    v1 = 0x800 << 16;                                           // 0x006a08d0: lui $v1, 0x800
    a3 = t0 << 4;                                               // 0x006a08d4: sll $a3, $t0, 4
    a3 = a3 - t0;                                               // 0x006a08d8: subu $a3, $a3, $t0
    a3 = a3 << 3;                                               // 0x006a08dc: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x006a08e0: addu $a3, $a2, $a3
    a2 = *(uint16_t*)((a3) + 0x22);                             // 0x006a08e4: lhu $a2, 0x22($a3)
    a2 = a2 | 9;                                                // 0x006a08e8: ori $a2, $a2, 9
    *(uint16_t*)((a3) + 0x22) = a2;                             // 0x006a08ec: sh $a2, 0x22($a3)
    *(uint8_t*)((a0) + 0xfef) = 0;                              // 0x006a08f0: sb $zero, 0xfef($a0)
    *(uint8_t*)((a0) + 0xfee) = 0;                              // 0x006a08f4: sb $zero, 0xfee($a0)
    *(uint8_t*)((a0) + 0xfed) = 0;                              // 0x006a08f8: sb $zero, 0xfed($a0)
    *(uint8_t*)((a0) + 0xfec) = 0;                              // 0x006a08fc: sb $zero, 0xfec($a0)
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006a0900: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006a0904: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a0908: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a090c: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006a0910: sb $zero, 0xfd4($a0)
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006a0914: sb $zero, 0xfd3($a0)
    *(uint8_t*)((a0) + 0xfeb) = a1;                             // 0x006a0918: sb $a1, 0xfeb($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006a091c: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x006a0920: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6a0958;                           // 0x006a0924: bnez $v1, 0x6a0958
    /* nop */                                                   // 0x006a0928: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006a092c: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x6a094c;                           // 0x006a0930: beqz $v1, 0x6a094c
    /* nop */                                                   // 0x006a0934: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006a0938: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006a093c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a0940: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a0944: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006a0948: sb $zero, 0xfd4($a0)
label_0x6a094c:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006a094c: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x006a0950: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006a0954: sb $v1, 1($a0)
label_0x6a0958:
    a1 = *(int32_t*)((a0) + 0x105c);                            // 0x006a0958: lw $a1, 0x105c($a0)
    v1 = 9;                                                     // 0x006a095c: addiu $v1, $zero, 9
    if (a1 == v1) goto label_0x6a0990;                          // 0x006a0960: beq $a1, $v1, 0x6a0990
    v1 = 0x28;                                                  // 0x006a0964: addiu $v1, $zero, 0x28
    v1 = 6;                                                     // 0x006a0968: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x6a0984;                          // 0x006a096c: beq $a1, $v1, 0x6a0984
    v1 = 0x14;                                                  // 0x006a0970: addiu $v1, $zero, 0x14
    v1 = 3;                                                     // 0x006a0974: addiu $v1, $zero, 3
    goto label_0x6a0994;                                        // 0x006a0978: b 0x6a0994
    *(uint32_t*)((a0) + 0x1168) = 0;                            // 0x006a097c: sw $zero, 0x1168($a0)
    v1 = 0x14;                                                  // 0x006a0980: addiu $v1, $zero, 0x14
label_0x6a0984:
    goto label_0x6a0994;                                        // 0x006a0984: b 0x6a0994
    *(uint32_t*)((a0) + 0x1168) = v1;                           // 0x006a0988: sw $v1, 0x1168($a0)
    v1 = 0x28;                                                  // 0x006a098c: addiu $v1, $zero, 0x28
label_0x6a0990:
    *(uint32_t*)((a0) + 0x1168) = v1;                           // 0x006a0990: sw $v1, 0x1168($a0)
label_0x6a0994:
    return;                                                     // 0x006a0994: jr $ra
}