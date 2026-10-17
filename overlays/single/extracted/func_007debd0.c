void func_007debd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007debd0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007debd4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007debd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007debdc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007debe0: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7dec60;                          // 0x007debe4: beq $v1, $v0, 0x7dec60
    s0 = a0;                                                    // 0x007debe8: move $s0, $a0
    if (v1 == 0) goto label_0x7debfc;                           // 0x007debec: beqz $v1, 0x7debfc
    /* nop */                                                   // 0x007debf0: nop 
    goto label_0x7decbc;                                        // 0x007debf4: b 0x7decbc
    /* nop */                                                   // 0x007debf8: nop 
label_0x7debfc:
    func_007e2800();  // 7e2800                                 // 0x007debfc: jal 0x7e2800
    /* nop */                                                   // 0x007dec00: nop 
    if (v0 != 0) goto label_0x7dec1c;                           // 0x007dec04: bnez $v0, 0x7dec1c
    v1 = 2;                                                     // 0x007dec08: addiu $v1, $zero, 2
    v0 = 0xc8;                                                  // 0x007dec0c: addiu $v0, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = v1;                            // 0x007dec10: sb $v1, 0x1057($s0)
    goto label_0x7decc4;                                        // 0x007dec14: b 0x7decc4
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007dec18: sb $v0, 0x1019($s0)
label_0x7dec1c:
    a2 = *(uint8_t*)((s0) + 0x101a);                            // 0x007dec1c: lbu $a2, 0x101a($s0)
    at = 0x31 << 16;                                            // 0x007dec20: lui $at, 0x31
    a1 = 0x5a;                                                  // 0x007dec24: addiu $a1, $zero, 0x5a
    a0 = 0xb4;                                                  // 0x007dec28: addiu $a0, $zero, 0xb4
    v1 = 0x384;                                                 // 0x007dec2c: addiu $v1, $zero, 0x384
    v0 = 0x708;                                                 // 0x007dec30: addiu $v0, $zero, 0x708
    a2 = a2 + 1;                                                // 0x007dec34: addiu $a2, $a2, 1
    *(uint8_t*)((s0) + 0x101a) = a2;                            // 0x007dec38: sb $a2, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dec3c: sb $zero, 0x101b($s0)
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007dec40: lbu $a2, 0x37ac($at)
    if (a2 == 0) a1 = a0;                                       // 0x007dec44: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007dec48: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007dec4c: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007dec50: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007dec54: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007dec58: sh $v1, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007dec5c: sh $zero, 0x1060($s0)
label_0x7dec60:
    a0 = s0;                                                    // 0x007dec60: move $a0, $s0
    func_007e2120();  // 7e2120                                 // 0x007dec64: jal 0x7e2120
    a1 = 2;                                                     // 0x007dec68: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x7dec7c;                           // 0x007dec6c: beqz $v0, 0x7dec7c
    a0 = s0;                                                    // 0x007dec70: move $a0, $s0
    goto label_0x7decc8;                                        // 0x007dec74: b 0x7decc8
    v0 = 1;                                                     // 0x007dec78: addiu $v0, $zero, 1
label_0x7dec7c:
    func_007e3080();  // 7e3080                                 // 0x007dec7c: jal 0x7e3080
    a1 = 0;                                                     // 0x007dec80: move $a1, $zero
    if (v0 == 0) goto label_0x7decc4;                           // 0x007dec84: beqz $v0, 0x7decc4
    a0 = s0;                                                    // 0x007dec88: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007dec8c: jal 0x7e2110
    a1 = 2;                                                     // 0x007dec90: addiu $a1, $zero, 2
    if (v0 != 0) goto label_0x7decc4;                           // 0x007dec94: bnez $v0, 0x7decc4
    /* nop */                                                   // 0x007dec98: nop 
    v0 = 0xef3 << 16;                                           // 0x007dec9c: lui $v0, 0xef3
    a0 = s0;                                                    // 0x007deca0: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007deca4: jal 0x7e1bf0
    a1 = 0x0ef3d004;  // v0 | 0xd004                            // 0x007deca8: ori $a1, $v0, 0xd004
    if (v0 == 0) goto label_0x7decc4;                           // 0x007decac: beqz $v0, 0x7decc4
    /* nop */                                                   // 0x007decb0: nop 
    goto label_0x7decc8;                                        // 0x007decb4: b 0x7decc8
    v0 = 1;                                                     // 0x007decb8: addiu $v0, $zero, 1
label_0x7decbc:
    goto label_0x7deccc;                                        // 0x007decbc: b 0x7deccc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007decc0: ld $ra, 0x10($sp)
label_0x7decc4:
    v0 = 0;                                                     // 0x007decc4: move $v0, $zero
label_0x7decc8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007decc8: ld $ra, 0x10($sp)
label_0x7deccc:
    s0 = *(vec128_t*)(sp);                                      // 0x007deccc: lq $s0, 0($sp)
    return;                                                     // 0x007decd0: jr $ra
    sp = sp + 0x20;                                             // 0x007decd4: addiu $sp, $sp, 0x20
}