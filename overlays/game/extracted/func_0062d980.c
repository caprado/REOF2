void func_0062d980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062d980: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0062d984: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062d988: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062d98c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062d990: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62da40;                          // 0x0062d994: beq $a1, $v1, 0x62da40
    s0 = a0;                                                    // 0x0062d998: move $s0, $a0
    if (a1 == 0) goto label_0x62d9ac;                           // 0x0062d99c: beqz $a1, 0x62d9ac
    /* nop */                                                   // 0x0062d9a0: nop 
    goto label_0x62dac8;                                        // 0x0062d9a4: b 0x62dac8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062d9a8: ld $ra, 0x10($sp)
label_0x62d9ac:
    v0 = a1 + 1;                                                // 0x0062d9ac: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062d9b0: sb $v0, 0xa($s0)
    a1 = 8;                                                     // 0x0062d9b4: addiu $a1, $zero, 8
    func_00630a40();  // 630a40                                 // 0x0062d9b8: jal 0x630a40
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0062d9bc: sb $v1, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062d9c0: jal 0x55efb0
    a0 = s0;                                                    // 0x0062d9c4: move $a0, $s0
    v0 = 0xff;                                                  // 0x0062d9c8: addiu $v0, $zero, 0xff
    v1 = 0xb4;                                                  // 0x0062d9cc: addiu $v1, $zero, 0xb4
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x0062d9d0: sb $v0, 0xce6($s0)
    a0 = s0;                                                    // 0x0062d9d4: move $a0, $s0
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x0062d9d8: sb $v0, 0xce5($s0)
    a1 = 8;                                                     // 0x0062d9dc: addiu $a1, $zero, 8
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x0062d9e0: sb $v0, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x0062d9e4: sb $v0, 0xce7($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062d9e8: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0062d9ec: div $zero, $v1, $v0
    /* nop */                                                   // 0x0062d9f0: nop 
    /* nop */                                                   // 0x0062d9f4: nop 
    v0 = lo;                                                    // 0x0062d9f8: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062d9fc: sh $v0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x0062da00: lh $v0, 0x542($s0)
    func_0057b350();  // 57b350                                 // 0x0062da04: jal 0x57b350
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0062da08: sh $v0, 0x540($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0062da0c: sh $zero, 0xc4c($s0)
    v0 = 0x76 << 16;                                            // 0x0062da10: lui $v0, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062da14: lbu $a1, 0xbb0($s0)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0062da18: addiu $v0, $v0, 0x675
    a0 = s0;                                                    // 0x0062da1c: move $a0, $s0
    v1 = a1 << 1;                                               // 0x0062da20: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0062da24: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0062da28: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062da2c: addu $v0, $v0, $v1
    func_00613780();  // 613780                                 // 0x0062da30: jal 0x613780
    *(uint8_t*)(v0) = 0;                                        // 0x0062da34: sb $zero, 0($v0)
    goto label_0x62dac4;                                        // 0x0062da38: b 0x62dac4
    /* nop */                                                   // 0x0062da3c: nop 
label_0x62da40:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062da40: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062da44: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062da48: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062da4c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062da50: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62dab8;                           // 0x0062da54: bgez $v0, 0x62dab8
    v0 = 0x3f80 << 16;                                          // 0x0062da58: lui $v0, 0x3f80
    func_00630940();  // 630940                                 // 0x0062da5c: jal 0x630940
    /* nop */                                                   // 0x0062da60: nop 
    if (v0 == 0) goto label_0x62da7c;                           // 0x0062da64: beqz $v0, 0x62da7c
    a0 = s0;                                                    // 0x0062da68: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062da6c: jal 0x62dbe0
    a0 = s0;                                                    // 0x0062da70: move $a0, $s0
    goto label_0x62da88;                                        // 0x0062da74: b 0x62da88
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x0062da78: sb $zero, 0xc48($s0)
label_0x62da7c:
    func_0062dae0();  // 62dae0                                 // 0x0062da7c: jal 0x62dae0
    /* nop */                                                   // 0x0062da80: nop 
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x0062da84: sb $zero, 0xc48($s0)
label_0x62da88:
    v0 = 0x76 << 16;                                            // 0x0062da88: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062da8c: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x0062da90: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x0062da94: move $a0, $s0
    a1 = 0x32;                                                  // 0x0062da98: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x0062da9c: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0062daa0: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0062daa4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062daa8: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x0062daac: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x0062dab0: sb $zero, 0($v0)
    v0 = 0x3f80 << 16;                                          // 0x0062dab4: lui $v0, 0x3f80
label_0x62dab8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062dab8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062dabc: jal 0x55eb00
    a0 = s0;                                                    // 0x0062dac0: move $a0, $s0
label_0x62dac4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062dac4: ld $ra, 0x10($sp)
label_0x62dac8:
    s0 = *(vec128_t*)(sp);                                      // 0x0062dac8: lq $s0, 0($sp)
    return;                                                     // 0x0062dacc: jr $ra
    sp = sp + 0x20;                                             // 0x0062dad0: addiu $sp, $sp, 0x20
}