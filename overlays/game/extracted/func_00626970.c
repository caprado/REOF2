void func_00626970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00626970: sb $zero, 1($a0)
    *(uint8_t*)(a0) = 0;                                        // 0x00626974: sb $zero, 0($a0)
    a1 = *(int32_t*)((a0) + 0x20);                              // 0x00626978: lw $a1, 0x20($a0)
    if (a1 != 0) goto label_0x6269c0;                           // 0x0062697c: bnez $a1, 0x6269c0
    /* nop */                                                   // 0x00626980: nop 
    v1 = *(uint8_t*)((a0) + 7);                                 // 0x00626984: lbu $v1, 7($a0)
    v0 = 0x0024af90;  // gp-0x6160                              // 0x00626988: addiu $v0, $gp, -0x6160
    a1 = *(int32_t*)((a0) + 0x1c);                              // 0x0062698c: lw $a1, 0x1c($a0)
    v1 = v1 << 2;                                               // 0x00626990: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00626994: addu $v0, $v0, $v1
    if (a1 != 0) goto label_0x6269b8;                           // 0x00626998: bnez $a1, 0x6269b8
    *(uint32_t*)(v0) = a1;                                      // 0x0062699c: sw $a1, 0($v0)
    v1 = *(uint8_t*)((a0) + 7);                                 // 0x006269a0: lbu $v1, 7($a0)
    v0 = 0x0024af88;  // gp-0x6168                              // 0x006269a4: addiu $v0, $gp, -0x6168
    v1 = v1 << 2;                                               // 0x006269a8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006269ac: addu $v0, $v0, $v1
    goto label_0x6269f8;                                        // 0x006269b0: b 0x6269f8
    *(uint32_t*)(v0) = 0;                                       // 0x006269b4: sw $zero, 0($v0)
label_0x6269b8:
    goto label_0x6269f8;                                        // 0x006269b8: b 0x6269f8
    *(uint32_t*)((a1) + 0x20) = 0;                              // 0x006269bc: sw $zero, 0x20($a1)
label_0x6269c0:
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006269c0: lw $v0, 0x1c($a0)
    if (v0 != 0) goto label_0x6269e8;                           // 0x006269c4: bnez $v0, 0x6269e8
    /* nop */                                                   // 0x006269c8: nop 
    v1 = *(uint8_t*)((a0) + 7);                                 // 0x006269cc: lbu $v1, 7($a0)
    v0 = 0x0024af88;  // gp-0x6168                              // 0x006269d0: addiu $v0, $gp, -0x6168
    v1 = v1 << 2;                                               // 0x006269d4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006269d8: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = a1;                                      // 0x006269dc: sw $a1, 0($v0)
    goto label_0x6269f8;                                        // 0x006269e0: b 0x6269f8
    *(uint32_t*)((a1) + 0x1c) = 0;                              // 0x006269e4: sw $zero, 0x1c($a1)
label_0x6269e8:
    *(uint32_t*)((a1) + 0x1c) = v0;                             // 0x006269e8: sw $v0, 0x1c($a1)
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x006269ec: lw $v1, 0x20($a0)
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006269f0: lw $v0, 0x1c($a0)
    *(uint32_t*)((v0) + 0x20) = v1;                             // 0x006269f4: sw $v1, 0x20($v0)
label_0x6269f8:
    v1 = *(uint8_t*)((a0) + 7);                                 // 0x006269f8: lbu $v1, 7($a0)
    v0 = 0x0024af84;  // gp-0x616c                              // 0x006269fc: addiu $v0, $gp, -0x616c
    v1 = v1 << 1;                                               // 0x00626a00: sll $v1, $v1, 1
    v1 = v0 + v1;                                               // 0x00626a04: addu $v1, $v0, $v1
    v0 = *(int16_t*)(v1);                                       // 0x00626a08: lh $v0, 0($v1)
    v0 = v0 + -1;                                               // 0x00626a0c: addiu $v0, $v0, -1
    *(uint16_t*)(v1) = v0;                                      // 0x00626a10: sh $v0, 0($v1)
    v0 = g_0024af7c;  // Global at 0x0024af7c (gp-0x6174)       // 0x00626a14: lw $v0, -0x6174($gp)
    if (v0 == 0) goto label_0x626a28;                           // 0x00626a18: beqz $v0, 0x626a28
    /* nop */                                                   // 0x00626a1c: nop 
    goto label_0x626a2c;                                        // 0x00626a20: b 0x626a2c
    *(uint32_t*)((v0) + 0x20) = a0;                             // 0x00626a24: sw $a0, 0x20($v0)
label_0x626a28:
    g_0024af80 = a0;  // Global at 0x0024af80 (gp-0x6170)       // 0x00626a28: sw $a0, -0x6170($gp)
label_0x626a2c:
    *(uint32_t*)((a0) + 0x20) = 0;                              // 0x00626a2c: sw $zero, 0x20($a0)
    v0 = 1;                                                     // 0x00626a30: addiu $v0, $zero, 1
    v1 = g_0024af78;  // Global at 0x0024af78 (gp-0x6178)       // 0x00626a34: lh $v1, -0x6178($gp)
    g_0024af7c = a0;  // Global at 0x0024af7c (gp-0x6174)       // 0x00626a38: sw $a0, -0x6174($gp)
    v1 = v1 + 1;                                                // 0x00626a3c: addiu $v1, $v1, 1
    return;                                                     // 0x00626a40: jr $ra
    g_0024af78 = v1;  // Global at 0x0024af78 (gp-0x6178)       // 0x00626a44: sh $v1, -0x6178($gp)
}