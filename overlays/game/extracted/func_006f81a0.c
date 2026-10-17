void func_006f81a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006f81a0: lbu $t0, 0xfd1($a0)
    a2 = 0x36 << 16;                                            // 0x006f81a4: lui $a2, 0x36
    a2 = 0x00362c70;  // a2 + 0x2c70                            // 0x006f81a8: addiu $a2, $a2, 0x2c70
    a1 = 1;                                                     // 0x006f81ac: addiu $a1, $zero, 1
    v1 = 0x800 << 16;                                           // 0x006f81b0: lui $v1, 0x800
    a3 = t0 << 4;                                               // 0x006f81b4: sll $a3, $t0, 4
    a3 = a3 - t0;                                               // 0x006f81b8: subu $a3, $a3, $t0
    a3 = a3 << 3;                                               // 0x006f81bc: sll $a3, $a3, 3
    a3 = a2 + a3;                                               // 0x006f81c0: addu $a3, $a2, $a3
    a2 = *(uint16_t*)((a3) + 0x22);                             // 0x006f81c4: lhu $a2, 0x22($a3)
    a2 = a2 | 1;                                                // 0x006f81c8: ori $a2, $a2, 1
    *(uint16_t*)((a3) + 0x22) = a2;                             // 0x006f81cc: sh $a2, 0x22($a3)
    *(uint8_t*)((a0) + 0xfef) = 0;                              // 0x006f81d0: sb $zero, 0xfef($a0)
    *(uint8_t*)((a0) + 0xfee) = 0;                              // 0x006f81d4: sb $zero, 0xfee($a0)
    *(uint8_t*)((a0) + 0xfed) = 0;                              // 0x006f81d8: sb $zero, 0xfed($a0)
    *(uint8_t*)((a0) + 0xfec) = 0;                              // 0x006f81dc: sb $zero, 0xfec($a0)
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006f81e0: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006f81e4: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f81e8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f81ec: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006f81f0: sb $zero, 0xfd4($a0)
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006f81f4: sb $zero, 0xfd3($a0)
    *(uint8_t*)((a0) + 0xfeb) = a1;                             // 0x006f81f8: sb $a1, 0xfeb($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f81fc: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x006f8200: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6f8238;                           // 0x006f8204: bnez $v1, 0x6f8238
    /* nop */                                                   // 0x006f8208: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006f820c: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x6f822c;                           // 0x006f8210: beqz $v1, 0x6f822c
    /* nop */                                                   // 0x006f8214: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006f8218: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006f821c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f8220: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f8224: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006f8228: sb $zero, 0xfd4($a0)
label_0x6f822c:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006f822c: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x006f8230: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006f8234: sb $v1, 1($a0)
label_0x6f8238:
    return;                                                     // 0x006f8238: jr $ra
    *(uint32_t*)((a0) + 0x1168) = 0;                            // 0x006f823c: sw $zero, 0x1168($a0)
}