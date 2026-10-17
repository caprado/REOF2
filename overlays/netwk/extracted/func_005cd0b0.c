void func_005cd0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005cd0b0: addiu $sp, $sp, -0x40
    a2 = 2;                                                     // 0x005cd0b4: addiu $a2, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005cd0b8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cd0bc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cd0c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cd0c4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cd0c8: move $s1, $a0
    s2 = *(uint8_t*)((a1) + 0xa);                               // 0x005cd0cc: lbu $s2, 0xa($a1)
    s0 = a1;                                                    // 0x005cd0d0: move $s0, $a1
    a0 = s0 + 0xa;                                              // 0x005cd0d4: addiu $a0, $s0, 0xa
    func_005477b0();  // 5477b0                                 // 0x005cd0d8: jal 0x5477b0
    a1 = 9;                                                     // 0x005cd0dc: addiu $a1, $zero, 9
    if (v0 == 0) goto label_0x5cd0fc;                           // 0x005cd0e0: beqz $v0, 0x5cd0fc
    a0 = 0x20;                                                  // 0x005cd0e4: addiu $a0, $zero, 0x20
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005cd0e8: lbu $a0, 0xa($s0)
    func_005cd290();  // 5cd290                                 // 0x005cd0ec: jal 0x5cd290
    a1 = s2;                                                    // 0x005cd0f0: move $a1, $s2
    goto label_0x5cd1f0;                                        // 0x005cd0f4: b 0x5cd1f0
    *(uint16_t*)((s0) + 0xa) = v0;                              // 0x005cd0f8: sh $v0, 0xa($s0)
label_0x5cd0fc:
    func_00548290();  // 548290                                 // 0x005cd0fc: jal 0x548290
    /* nop */                                                   // 0x005cd100: nop 
    if (v0 == 0) goto label_0x5cd1d0;                           // 0x005cd104: beqz $v0, 0x5cd1d0
    a0 = 0x10;                                                  // 0x005cd108: addiu $a0, $zero, 0x10
    func_001b8010();  // 1b8010                                 // 0x005cd10c: jal 0x1b8010
    a0 = 1;                                                     // 0x005cd110: addiu $a0, $zero, 1
    a0 = *(int16_t*)((s0) + 0xa);                               // 0x005cd114: lh $a0, 0xa($s0)
    v0 = 9;                                                     // 0x005cd118: addiu $v0, $zero, 9
    if (a0 == v0) goto label_0x5cd150;                          // 0x005cd11c: beq $a0, $v0, 0x5cd150
    v1 = 8;                                                     // 0x005cd120: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x5cd134;                          // 0x005cd124: beq $a0, $v1, 0x5cd134
    /* nop */                                                   // 0x005cd128: nop 
    goto label_0x5cd16c;                                        // 0x005cd12c: b 0x5cd16c
    v0 = *(uint8_t*)(s0);                                       // 0x005cd130: lbu $v0, 0($s0)
label_0x5cd134:
    func_005ce740();  // 5ce740                                 // 0x005cd134: jal 0x5ce740
    a0 = s1;                                                    // 0x005cd138: move $a0, $s1
    v0 = 6;                                                     // 0x005cd13c: addiu $v0, $zero, 6
    *(uint8_t*)(s0) = v0;                                       // 0x005cd140: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd144: sb $zero, 1($s0)
    goto label_0x5cd1f0;                                        // 0x005cd148: b 0x5cd1f0
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x005cd14c: sb $zero, 3($s0)
label_0x5cd150:
    func_005cfab0();  // 5cfab0                                 // 0x005cd150: jal 0x5cfab0
    a0 = s1;                                                    // 0x005cd154: move $a0, $s1
    v0 = 5;                                                     // 0x005cd158: addiu $v0, $zero, 5
    *(uint8_t*)(s0) = v0;                                       // 0x005cd15c: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd160: sb $zero, 1($s0)
    goto label_0x5cd1f0;                                        // 0x005cd164: b 0x5cd1f0
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x005cd168: sb $zero, 3($s0)
label_0x5cd16c:
    a0 = 1;                                                     // 0x005cd16c: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x005cd170: addiu $v0, $v0, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005cd174: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 0x14) = a0;                              // 0x005cd178: sb $a0, 0x14($s0)
    func_001b8010();  // 1b8010                                 // 0x005cd17c: jal 0x1b8010
    *(uint16_t*)((s0) + 4) = v1;                                // 0x005cd180: sh $v1, 4($s0)
    v0 = *(int16_t*)((s0) + 0xa);                               // 0x005cd184: lh $v0, 0xa($s0)
    a1 = 0x9d;                                                  // 0x005cd188: addiu $a1, $zero, 0x9d
    v1 = s1 + 0xeb2;                                            // 0x005cd18c: addiu $v1, $s1, 0xeb2
    v0 = lo = (uint64_t)v0 * a1; hi = high32;                   // 0x005cd190: mult $v0, $v0, $a1
    v0 = v0 + s1;                                               // 0x005cd194: addu $v0, $v0, $s1
    a0 = v0 + 0x9ca;                                            // 0x005cd198: addiu $a0, $v0, 0x9ca
label_0x5cd19c:
    v0 = *(int8_t*)(a0);                                        // 0x005cd19c: lb $v0, 0($a0)
    a1 = a1 + -1;                                               // 0x005cd1a0: addiu $a1, $a1, -1
    *(uint8_t*)(v1) = v0;                                       // 0x005cd1a4: sb $v0, 0($v1)
    a0 = a0 + 1;                                                // 0x005cd1a8: addiu $a0, $a0, 1
    v1 = v1 + 1;                                                // 0x005cd1ac: addiu $v1, $v1, 1
    if (a1 > 0) goto label_0x5cd19c;                            // 0x005cd1b0: bgtz $a1, 0x5cd19c
    /* nop */                                                   // 0x005cd1b4: nop 
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cd1b8: lh $v1, 0xa($s0)
    v0 = 0x9d;                                                  // 0x005cd1bc: addiu $v0, $zero, 0x9d
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005cd1c0: mult $v0, $v1, $v0
    v0 = v0 + s1;                                               // 0x005cd1c4: addu $v0, $v0, $s1
    goto label_0x5cd1f0;                                        // 0x005cd1c8: b 0x5cd1f0
    *(uint8_t*)((v0) + 0x9ca) = 0;                              // 0x005cd1cc: sb $zero, 0x9ca($v0)
label_0x5cd1d0:
    func_00548290();  // 548290                                 // 0x005cd1d0: jal 0x548290
    /* nop */                                                   // 0x005cd1d4: nop 
    if (v0 == 0) goto label_0x5cd1f0;                           // 0x005cd1d8: beqz $v0, 0x5cd1f0
    a0 = 2;                                                     // 0x005cd1dc: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005cd1e0: jal 0x1b8010
    /* nop */                                                   // 0x005cd1e4: nop 
    goto label_0x5cd1f4;                                        // 0x005cd1e8: b 0x5cd1f4
    v0 = -2;                                                    // 0x005cd1ec: addiu $v0, $zero, -2
label_0x5cd1f0:
    v0 = -1;                                                    // 0x005cd1f0: addiu $v0, $zero, -1
label_0x5cd1f4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005cd1f4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cd1f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cd1fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cd200: lq $s0, 0($sp)
    return;                                                     // 0x005cd204: jr $ra
    sp = sp + 0x40;                                             // 0x005cd208: addiu $sp, $sp, 0x40
}