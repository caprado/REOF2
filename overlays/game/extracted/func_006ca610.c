void func_006ca610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006ca610: lbu $a3, 0xfd1($a0)
    a1 = 0x36 << 16;                                            // 0x006ca614: lui $a1, 0x36
    a1 = 0x00362c70;  // a1 + 0x2c70                            // 0x006ca618: addiu $a1, $a1, 0x2c70
    v1 = 1;                                                     // 0x006ca61c: addiu $v1, $zero, 1
    a2 = a3 << 4;                                               // 0x006ca620: sll $a2, $a3, 4
    a2 = a2 - a3;                                               // 0x006ca624: subu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x006ca628: sll $a2, $a2, 3
    a2 = a1 + a2;                                               // 0x006ca62c: addu $a2, $a1, $a2
    a1 = *(uint16_t*)((a2) + 0x22);                             // 0x006ca630: lhu $a1, 0x22($a2)
    a1 = a1 | 9;                                                // 0x006ca634: ori $a1, $a1, 9
    *(uint16_t*)((a2) + 0x22) = a1;                             // 0x006ca638: sh $a1, 0x22($a2)
    *(uint8_t*)((a0) + 0xfef) = 0;                              // 0x006ca63c: sb $zero, 0xfef($a0)
    *(uint8_t*)((a0) + 0xfee) = 0;                              // 0x006ca640: sb $zero, 0xfee($a0)
    *(uint8_t*)((a0) + 0xfed) = 0;                              // 0x006ca644: sb $zero, 0xfed($a0)
    *(uint8_t*)((a0) + 0xfec) = 0;                              // 0x006ca648: sb $zero, 0xfec($a0)
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006ca64c: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006ca650: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006ca654: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006ca658: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006ca65c: sb $zero, 0xfd4($a0)
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006ca660: sb $zero, 0xfd3($a0)
    return;                                                     // 0x006ca664: jr $ra
    *(uint8_t*)((a0) + 0xfeb) = v1;                             // 0x006ca668: sb $v1, 0xfeb($a0)
}