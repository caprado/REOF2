void func_00654b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00654b50: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00654b54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00654b58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00654b5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00654b60: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x654bec;                          // 0x00654b64: beq $a1, $v1, 0x654bec
    s0 = a0;                                                    // 0x00654b68: move $s0, $a0
    if (a1 == 0) goto label_0x654b7c;                           // 0x00654b6c: beqz $a1, 0x654b7c
    /* nop */                                                   // 0x00654b70: nop 
    goto label_0x654d58;                                        // 0x00654b74: b 0x654d58
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00654b78: ld $ra, 0x10($sp)
label_0x654b7c:
    v0 = a1 + 1;                                                // 0x00654b7c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00654b80: mtc1 $zero, $f12
    a1 = 2;                                                     // 0x00654b84: addiu $a1, $zero, 2
    func_00659ea0();  // 659ea0                                 // 0x00654b88: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00654b8c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00654b90: jal 0x55efb0
    a0 = s0;                                                    // 0x00654b94: move $a0, $s0
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x00654b98: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x654d54;                           // 0x00654b9c: blez $v1, 0x654d54
    /* nop */                                                   // 0x00654ba0: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x00654ba4: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x00654ba8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x654bc0;                          // 0x00654bac: bne $v0, $a1, 0x654bc0
    /* nop */                                                   // 0x00654bb0: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x00654bb4: lbu $v0, 0xbfd($s0)
    if (v0 == a1) goto label_0x654bd8;                          // 0x00654bb8: beq $v0, $a1, 0x654bd8
    /* nop */                                                   // 0x00654bbc: nop 
label_0x654bc0:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x00654bc0: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x00654bc4: move $a0, $s0
    func_00615370();  // 615370                                 // 0x00654bc8: jal 0x615370
    a1 = 0;                                                     // 0x00654bcc: move $a1, $zero
    goto label_0x654d54;                                        // 0x00654bd0: b 0x654d54
    /* nop */                                                   // 0x00654bd4: nop 
label_0x654bd8:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x00654bd8: lb $a2, 0xbb5($s0)
    func_00615370();  // 615370                                 // 0x00654bdc: jal 0x615370
    a0 = s0;                                                    // 0x00654be0: move $a0, $s0
    goto label_0x654d54;                                        // 0x00654be4: b 0x654d54
    /* nop */                                                   // 0x00654be8: nop 
label_0x654bec:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00654bec: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00654bf0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00654bf4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00654bf8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00654bfc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x654c18;                           // 0x00654c00: bgez $v0, 0x654c18
    a1 = 0xfa;                                                  // 0x00654c04: addiu $a1, $zero, 0xfa
    func_00658a80();  // 658a80                                 // 0x00654c08: jal 0x658a80
    /* nop */                                                   // 0x00654c0c: nop 
    goto label_0x654d30;                                        // 0x00654c10: b 0x654d30
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00654c14: lbu $a1, 0xbb9($s0)
label_0x654c18:
    func_00612150();  // 612150                                 // 0x00654c18: jal 0x612150
    /* nop */                                                   // 0x00654c1c: nop 
    if (v0 == 0) goto label_0x654c38;                           // 0x00654c20: beqz $v0, 0x654c38
    a0 = s0;                                                    // 0x00654c24: move $a0, $s0
    func_00658c20();  // 658c20                                 // 0x00654c28: jal 0x658c20
    /* nop */                                                   // 0x00654c2c: nop 
    goto label_0x654d2c;                                        // 0x00654c30: b 0x654d2c
    /* nop */                                                   // 0x00654c34: nop 
label_0x654c38:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x00654c38: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x654d2c;                           // 0x00654c3c: blez $v0, 0x654d2c
    /* nop */                                                   // 0x00654c40: nop 
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x00654c44: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x00654c48: move $a0, $s0
    func_00615370();  // 615370                                 // 0x00654c4c: jal 0x615370
    a1 = 1;                                                     // 0x00654c50: addiu $a1, $zero, 1
    a0 = s0 + 0x38;                                             // 0x00654c54: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00654c58: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x00654c5c: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x00654c60: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x00654c64: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00654c68: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00654c6c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x00654c70: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x00654c74: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x00654c78: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00654c7c: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00654c80: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x00654c84: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00654c88: sh $v0, 0x92($s0)
    FPU_F1 = *(float*)((s0) + 0xc64);  // Load float            // 0x00654c8c: lwc1 $f1, 0xc64($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00654c90: lwc1 $f0, 0x3c($s0)
    func_00191e50();  // 191e50                                 // 0x00654c94: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x00654c98: sub.s $f12, $f1, $f0
    at = 0x31 << 16;                                            // 0x00654c9c: lui $at, 0x31
    v0 = 0xa;                                                   // 0x00654ca0: addiu $v0, $zero, 0xa
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00654ca4: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x654d2c;                          // 0x00654ca8: bne $v1, $v0, 0x654d2c
    v0 = 0x4348 << 16;                                          // 0x00654cac: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00654cb0: mtc1 $v0, $f1
    /* nop */                                                   // 0x00654cb4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00654cb8: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x654d2c;                         // 0x00654cbc: bc1f 0x654d2c
    /* nop */                                                   // 0x00654cc0: nop 
    v0 = 0x42c6 << 16;                                          // 0x00654cc4: lui $v0, 0x42c6
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00654cc8: mtc1 $v0, $f1
    /* nop */                                                   // 0x00654ccc: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00654cd0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x654d2c;                          // 0x00654cd4: bc1t 0x654d2c
    /* nop */                                                   // 0x00654cd8: nop 
    v0 = *(uint8_t*)((s0) + 0x16c);                             // 0x00654cdc: lbu $v0, 0x16c($s0)
    v0 = v0 & 1;                                                // 0x00654ce0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x654d2c;                           // 0x00654ce4: beqz $v0, 0x654d2c
    a0 = s0 + 0x38;                                             // 0x00654ce8: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00654cec: jal 0x349ed0
    a1 = s0 + 0x154;                                            // 0x00654cf0: addiu $a1, $s0, 0x154
    v1 = (int64_t)v0 << 0x30;                                   // 0x00654cf4: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00654cf8: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00654cfc: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x00654d00: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00654d04: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00654d08: dsra32 $v0, $v0, 0x10
    at = (v0 < -0x3fff) ? 1 : 0;                                // 0x00654d0c: slti $at, $v0, -0x3fff
    if (at != 0) goto label_0x654d2c;                           // 0x00654d10: bnez $at, 0x654d2c
    at = (v0 < 0x4000) ? 1 : 0;                                 // 0x00654d14: slti $at, $v0, 0x4000
    if (at == 0) goto label_0x654d2c;                           // 0x00654d18: beqz $at, 0x654d2c
    a0 = s0;                                                    // 0x00654d1c: move $a0, $s0
    a1 = 1;                                                     // 0x00654d20: addiu $a1, $zero, 1
    func_006590a0();  // 6590a0                                 // 0x00654d24: jal 0x6590a0
    a2 = 2;                                                     // 0x00654d28: addiu $a2, $zero, 2
label_0x654d2c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00654d2c: lbu $a1, 0xbb9($s0)
label_0x654d30:
    v0 = 0x73 << 16;                                            // 0x00654d30: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00654d34: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00654d38: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00654d3c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00654d40: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00654d44: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00654d48: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00654d4c: jal 0x55eb00
    a0 = s0;                                                    // 0x00654d50: move $a0, $s0
label_0x654d54:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00654d54: ld $ra, 0x10($sp)
label_0x654d58:
    s0 = *(vec128_t*)(sp);                                      // 0x00654d58: lq $s0, 0($sp)
    return;                                                     // 0x00654d5c: jr $ra
    sp = sp + 0x20;                                             // 0x00654d60: addiu $sp, $sp, 0x20
}