void func_0067fb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067fb30: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067fb34: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067fb38: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x0067fb3c: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067fb40: sq $s0, 0($sp)
    a1 = 0xff;                                                  // 0x0067fb44: addiu $a1, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067fb48: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x0067fb4c: sb $a3, 0xbbd($a0)
    v1 = 2;                                                     // 0x0067fb50: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0067fb54: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067fb58: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0067fb5c: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067fb60: sw $a1, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067fb64: lw $a1, 0xcb0($a0)
    a1 = a1 | 8;                                                // 0x0067fb68: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067fb6c: sw $a1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067fb70: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x67fc64;                          // 0x0067fb74: beq $a2, $v1, 0x67fc64
    s0 = a0;                                                    // 0x0067fb78: move $s0, $a0
    if (a2 == a3) goto label_0x67fbc8;                          // 0x0067fb7c: beq $a2, $a3, 0x67fbc8
    /* nop */                                                   // 0x0067fb80: nop 
    if (a2 == 0) goto label_0x67fb94;                           // 0x0067fb84: beqz $a2, 0x67fb94
    /* nop */                                                   // 0x0067fb88: nop 
    goto label_0x67fc9c;                                        // 0x0067fb8c: b 0x67fc9c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067fb90: ld $ra, 0x10($sp)
label_0x67fb94:
    v0 = a2 + 1;                                                // 0x0067fb94: addiu $v0, $a2, 1
    a1 = 0x13;                                                  // 0x0067fb98: addiu $a1, $zero, 0x13
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067fb9c: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x0067fba0: move $a2, $zero
    func_00686670();  // 686670                                 // 0x0067fba4: jal 0x686670
    *(uint8_t*)((s0) + 0xbbb) = a3;                             // 0x0067fba8: sb $a3, 0xbbb($s0)
    a0 = 1;                                                     // 0x0067fbac: addiu $a0, $zero, 1
    v1 = 0x1e;                                                  // 0x0067fbb0: addiu $v1, $zero, 0x1e
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0067fbb4: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0067fbb8: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0067fbbc: sb $zero, 0xa($s0)
    goto label_0x67fc98;                                        // 0x0067fbc0: b 0x67fc98
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0067fbc4: sb $zero, 0xb($s0)
label_0x67fbc8:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067fbc8: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0067fbcc: lui $v0, 0x76
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x0067fbd0: addiu $v0, $v0, 0x65e
    v1 = a1 << 1;                                               // 0x0067fbd4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067fbd8: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0067fbdc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0067fbe0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0067fbe4: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x67fc50;                           // 0x0067fbe8: beqz $v0, 0x67fc50
    v0 = a2 + 1;                                                // 0x0067fbec: addiu $v0, $a2, 1
    a1 = 0x32;                                                  // 0x0067fbf0: addiu $a1, $zero, 0x32
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067fbf4: sb $v0, 0xa($s0)
    a2 = 0x76 << 16;                                            // 0x0067fbf8: lui $a2, 0x76
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067fbfc: lbu $t0, 0xbb0($s0)
    a2 = 0x00760671;  // a2 + 0x671                             // 0x0067fc00: addiu $a2, $a2, 0x671
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067fc04: lbu $v1, -0x5f20($gp)
    v0 = 0xc;                                                   // 0x0067fc08: addiu $v0, $zero, 0xc
    a3 = t0 << 1;                                               // 0x0067fc0c: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x0067fc10: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x0067fc14: sll $a3, $a3, 5
    a2 = a2 + a3;                                               // 0x0067fc18: addu $a2, $a2, $a3
    a2 = *(uint8_t*)(a2);                                       // 0x0067fc1c: lbu $a2, 0($a2)
    a3 = (int64_t)a2 << 0x30;                                   // 0x0067fc20: dsll32 $a3, $a2, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x0067fc24: dsra32 $a3, $a3, 0x10
    a2 = a3 << 4;                                               // 0x0067fc28: sll $a2, $a3, 4
    a2 = a2 - a3;                                               // 0x0067fc2c: subu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x0067fc30: sll $a2, $a2, 2
    lo = a2 / v1; hi = a2 % v1;                                 // 0x0067fc34: div $zero, $a2, $v1
    /* nop */                                                   // 0x0067fc38: nop 
    /* nop */                                                   // 0x0067fc3c: nop 
    v1 = lo;                                                    // 0x0067fc40: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067fc44: sh $v1, 0xe($s0)
    func_0057b350();  // 57b350                                 // 0x0067fc48: jal 0x57b350
    *(uint8_t*)((s0) + 0xc48) = v0;                             // 0x0067fc4c: sb $v0, 0xc48($s0)
label_0x67fc50:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067fc50: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067fc54: jal 0x55eb00
    a0 = s0;                                                    // 0x0067fc58: move $a0, $s0
    goto label_0x67fc98;                                        // 0x0067fc5c: b 0x67fc98
    /* nop */                                                   // 0x0067fc60: nop 
label_0x67fc64:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067fc64: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067fc68: jal 0x55eb00
    /* nop */                                                   // 0x0067fc6c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067fc70: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067fc74: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067fc78: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067fc7c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067fc80: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67fc98;                            // 0x0067fc84: bgtz $v1, 0x67fc98
    a0 = s0;                                                    // 0x0067fc88: move $a0, $s0
    a1 = 2;                                                     // 0x0067fc8c: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x0067fc90: jal 0x685980
    a2 = 5;                                                     // 0x0067fc94: addiu $a2, $zero, 5
label_0x67fc98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067fc98: ld $ra, 0x10($sp)
label_0x67fc9c:
    s0 = *(vec128_t*)(sp);                                      // 0x0067fc9c: lq $s0, 0($sp)
    return;                                                     // 0x0067fca0: jr $ra
    sp = sp + 0x20;                                             // 0x0067fca4: addiu $sp, $sp, 0x20
}