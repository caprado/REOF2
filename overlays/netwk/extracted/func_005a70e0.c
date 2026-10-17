void func_005a70e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a70e0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005a70e4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a70e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a70ec: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a70f0: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005a70f4: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5a71b0;                          // 0x005a70f8: beq $a0, $v1, 0x5a71b0
    v1 = 1;                                                     // 0x005a70fc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a713c;                          // 0x005a7100: beq $a0, $v1, 0x5a713c
    /* nop */                                                   // 0x005a7104: nop 
    if (a0 == 0) goto label_0x5a7118;                           // 0x005a7108: beqz $a0, 0x5a7118
    /* nop */                                                   // 0x005a710c: nop 
    goto label_0x5a71bc;                                        // 0x005a7110: b 0x5a71bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a7114: ld $ra, 0x10($sp)
label_0x5a7118:
    v0 = a0 + 1;                                                // 0x005a7118: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005a711c: sb $v0, 0xf($s0)
    func_005a9c50();  // 5a9c50                                 // 0x005a7120: jal 0x5a9c50
    *(uint8_t*)((s0) + 0x974) = 0;                              // 0x005a7124: sb $zero, 0x974($s0)
    func_00550180();  // 550180                                 // 0x005a7128: jal 0x550180
    a0 = 0x76;                                                  // 0x005a712c: addiu $a0, $zero, 0x76
    v1 = 1;                                                     // 0x005a7130: addiu $v1, $zero, 1
    goto label_0x5a71b8;                                        // 0x005a7134: b 0x5a71b8
    *(uint8_t*)((s0) + 0x45a) = v1;                             // 0x005a7138: sb $v1, 0x45a($s0)
label_0x5a713c:
    v0 = a0 + 1;                                                // 0x005a713c: addiu $v0, $a0, 1
    a1 = 0;                                                     // 0x005a7140: move $a1, $zero
    a0 = 0x63 << 16;                                            // 0x005a7144: lui $a0, 0x63
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005a7148: sb $v0, 0xf($s0)
    a0 = 0x00628da0;  // a0 + -0x7260                           // 0x005a714c: addiu $a0, $a0, -0x7260
    func_00107c70();  // 107c70                                 // 0x005a7150: jal 0x107c70
    a2 = 0x28c8;                                                // 0x005a7154: addiu $a2, $zero, 0x28c8
    a2 = 0x1d;                                                  // 0x005a7158: addiu $a2, $zero, 0x1d
    v1 = 0x63 << 16;                                            // 0x005a715c: lui $v1, 0x63
    a0 = 0x15c;                                                 // 0x005a7160: addiu $a0, $zero, 0x15c
    v1 = 0x00628da0;  // v1 + -0x7260                           // 0x005a7164: addiu $v1, $v1, -0x7260
label_0x5a7168:
    v0 = lo = (uint64_t)a2 * a0; hi = high32;                   // 0x005a7168: mult $v0, $a2, $a0
    a1 = a2 + 1;                                                // 0x005a716c: addiu $a1, $a2, 1
    v0 = v1 + v0;                                               // 0x005a7170: addu $v0, $v1, $v0
    a2 = a2 + -1;                                               // 0x005a7174: addiu $a2, $a2, -1
    *(uint16_t*)(v0) = a1;                                      // 0x005a7178: sh $a1, 0($v0)
    if (a2 >= 0) goto label_0x5a7168;                           // 0x005a717c: bgez $a2, 0x5a7168
    /* nop */                                                   // 0x005a7180: nop 
    func_0054de20();  // 54de20                                 // 0x005a7184: jal 0x54de20
    /* nop */                                                   // 0x005a7188: nop 
    v0 = 9;                                                     // 0x005a718c: addiu $v0, $zero, 9
    a2 = 0x5b << 16;                                            // 0x005a7190: lui $a2, 0x5b
    a0 = 0;                                                     // 0x005a7194: move $a0, $zero
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005a7198: sb $v0, 0x42b($s0)
    a1 = 0xb7;                                                  // 0x005a719c: addiu $a1, $zero, 0xb7
    func_0055a1f0();  // 55a1f0                                 // 0x005a71a0: jal 0x55a1f0
    a2 = 0x005aa480;  // a2 + -0x5b80                           // 0x005a71a4: addiu $a2, $a2, -0x5b80
    goto label_0x5a71b8;                                        // 0x005a71a8: b 0x5a71b8
    /* nop */                                                   // 0x005a71ac: nop 
label_0x5a71b0:
    func_0054de40();  // 54de40                                 // 0x005a71b0: jal 0x54de40
    /* nop */                                                   // 0x005a71b4: nop 
label_0x5a71b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a71b8: ld $ra, 0x10($sp)
label_0x5a71bc:
    s0 = *(vec128_t*)(sp);                                      // 0x005a71bc: lq $s0, 0($sp)
    return;                                                     // 0x005a71c0: jr $ra
    sp = sp + 0x20;                                             // 0x005a71c4: addiu $sp, $sp, 0x20
}