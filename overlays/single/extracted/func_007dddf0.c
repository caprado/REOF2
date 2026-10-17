void func_007dddf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dddf0: addiu $sp, $sp, -0x20
    v1 = 0xd2;                                                  // 0x007dddf4: addiu $v1, $zero, 0xd2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dddf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dddfc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007dde00: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7ddf04;                          // 0x007dde04: beq $a1, $v1, 0x7ddf04
    s0 = a0;                                                    // 0x007dde08: move $s0, $a0
    v1 = 0xc8;                                                  // 0x007dde0c: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7ddf04;                          // 0x007dde10: beq $a1, $v1, 0x7ddf04
    v1 = 0x64;                                                  // 0x007dde14: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7ddeec;                          // 0x007dde18: beq $a1, $v1, 0x7ddeec
    /* nop */                                                   // 0x007dde1c: nop 
    v1 = 0x3c;                                                  // 0x007dde20: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7dded4;                          // 0x007dde24: beq $a1, $v1, 0x7dded4
    v1 = 0xa0;                                                  // 0x007dde28: addiu $v1, $zero, 0xa0
    if (a1 == v1) goto label_0x7ddebc;                          // 0x007dde2c: beq $a1, $v1, 0x7ddebc
    a0 = s0;                                                    // 0x007dde30: move $a0, $s0
    v1 = 0x96;                                                  // 0x007dde34: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7ddeb8;                          // 0x007dde38: beq $a1, $v1, 0x7ddeb8
    v1 = 0x32;                                                  // 0x007dde3c: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7ddeb8;                          // 0x007dde40: beq $a1, $v1, 0x7ddeb8
    /* nop */                                                   // 0x007dde44: nop 
    v1 = 1;                                                     // 0x007dde48: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7dde78;                          // 0x007dde4c: beq $a1, $v1, 0x7dde78
    a0 = s0;                                                    // 0x007dde50: move $a0, $s0
    if (a1 == 0) goto label_0x7dde64;                           // 0x007dde54: beqz $a1, 0x7dde64
    /* nop */                                                   // 0x007dde58: nop 
    goto label_0x7ddf1c;                                        // 0x007dde5c: b 0x7ddf1c
    v1 = 0xff;                                                  // 0x007dde60: addiu $v1, $zero, 0xff
label_0x7dde64:
    v0 = a1 + 1;                                                // 0x007dde64: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007dde68: sb $v0, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007dde6c: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dde70: sb $zero, 0x101b($s0)
    a0 = s0;                                                    // 0x007dde74: move $a0, $s0
label_0x7dde78:
    func_007e2f50();  // 7e2f50                                 // 0x007dde78: jal 0x7e2f50
    /* nop */                                                   // 0x007dde7c: nop 
    if (v0 != 0) goto label_0x7ddf20;                           // 0x007dde80: bnez $v0, 0x7ddf20
    a0 = s0;                                                    // 0x007dde84: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007dde88: jal 0x7e2f90
    /* nop */                                                   // 0x007dde8c: nop 
    if (v0 != 0) goto label_0x7ddf20;                           // 0x007dde90: bnez $v0, 0x7ddf20
    a0 = s0;                                                    // 0x007dde94: move $a0, $s0
    func_007e25c0();  // 7e25c0                                 // 0x007dde98: jal 0x7e25c0
    /* nop */                                                   // 0x007dde9c: nop 
    if (v0 != 0) goto label_0x7ddf20;                           // 0x007ddea0: bnez $v0, 0x7ddf20
    a0 = s0;                                                    // 0x007ddea4: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007ddea8: jal 0x7e2400
    a1 = 0;                                                     // 0x007ddeac: move $a1, $zero
    goto label_0x7ddf24;                                        // 0x007ddeb0: b 0x7ddf24
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007ddeb4: lbu $a0, 0x1019($s0)
label_0x7ddeb8:
    a0 = s0;                                                    // 0x007ddeb8: move $a0, $s0
label_0x7ddebc:
    func_007df100();  // 7df100                                 // 0x007ddebc: jal 0x7df100
    /* nop */                                                   // 0x007ddec0: nop 
    if (v0 == 0) goto label_0x7ddf20;                           // 0x007ddec4: beqz $v0, 0x7ddf20
    v1 = 0xff;                                                  // 0x007ddec8: addiu $v1, $zero, 0xff
    goto label_0x7ddf20;                                        // 0x007ddecc: b 0x7ddf20
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dded0: sb $v1, 0x1019($s0)
label_0x7dded4:
    func_007de880();  // 7de880                                 // 0x007dded4: jal 0x7de880
    /* nop */                                                   // 0x007dded8: nop 
    if (v0 == 0) goto label_0x7ddf20;                           // 0x007ddedc: beqz $v0, 0x7ddf20
    v1 = 0xff;                                                  // 0x007ddee0: addiu $v1, $zero, 0xff
    goto label_0x7ddf20;                                        // 0x007ddee4: b 0x7ddf20
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddee8: sb $v1, 0x1019($s0)
label_0x7ddeec:
    func_007de780();  // 7de780                                 // 0x007ddeec: jal 0x7de780
    /* nop */                                                   // 0x007ddef0: nop 
    if (v0 == 0) goto label_0x7ddf20;                           // 0x007ddef4: beqz $v0, 0x7ddf20
    v1 = 0xff;                                                  // 0x007ddef8: addiu $v1, $zero, 0xff
    goto label_0x7ddf20;                                        // 0x007ddefc: b 0x7ddf20
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddf00: sb $v1, 0x1019($s0)
label_0x7ddf04:
    func_007dfe10();  // 7dfe10                                 // 0x007ddf04: jal 0x7dfe10
    a0 = s0;                                                    // 0x007ddf08: move $a0, $s0
    if (v0 == 0) goto label_0x7ddf20;                           // 0x007ddf0c: beqz $v0, 0x7ddf20
    v1 = 0xff;                                                  // 0x007ddf10: addiu $v1, $zero, 0xff
    goto label_0x7ddf20;                                        // 0x007ddf14: b 0x7ddf20
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddf18: sb $v1, 0x1019($s0)
label_0x7ddf1c:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007ddf1c: sb $v1, 0x1019($s0)
label_0x7ddf20:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007ddf20: lbu $a0, 0x1019($s0)
label_0x7ddf24:
    v1 = 0xff;                                                  // 0x007ddf24: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7ddf38;                          // 0x007ddf28: bne $a0, $v1, 0x7ddf38
    /* nop */                                                   // 0x007ddf2c: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007ddf30: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007ddf34: sb $zero, 0x1019($s0)
label_0x7ddf38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007ddf38: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ddf3c: lq $s0, 0($sp)
    return;                                                     // 0x007ddf40: jr $ra
    sp = sp + 0x20;                                             // 0x007ddf44: addiu $sp, $sp, 0x20
}