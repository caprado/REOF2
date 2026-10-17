void func_0062dae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062dae0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0062dae4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062dae8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062daec: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0062daf0: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x0062daf4: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x0062daf8: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x0062dafc: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x0062db00: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0062db04: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0062db08: sb $zero, 0xb($a0)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0062db0c: lbu $v0, 8($a0)
    if (v0 != v1) goto label_0x62db88;                          // 0x0062db10: bne $v0, $v1, 0x62db88
    s0 = a0;                                                    // 0x0062db14: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0062db18: lbu $v0, 9($s0)
    if (v0 < 0) goto label_0x62db88;                            // 0x0062db1c: bltz $v0, 0x62db88
    at = (v0 < 4) ? 1 : 0;                                      // 0x0062db20: slti $at, $v0, 4
    if (at == 0) goto label_0x62db88;                           // 0x0062db24: beqz $at, 0x62db88
    a0 = v1;                                                    // 0x0062db28: move $a0, $v1
    func_001ae5c0();  // 1ae5c0                                 // 0x0062db2c: jal 0x1ae5c0
    /* nop */                                                   // 0x0062db30: nop 
    v0 = v0 & 0xffff;                                           // 0x0062db34: andi $v0, $v0, 0xffff
    v1 = 2;                                                     // 0x0062db38: addiu $v1, $zero, 2
    a0 = v0 & 0xf;                                              // 0x0062db3c: andi $a0, $v0, 0xf
    if (a0 == v1) goto label_0x62db74;                          // 0x0062db40: beq $a0, $v1, 0x62db74
    /* nop */                                                   // 0x0062db44: nop 
    v0 = 1;                                                     // 0x0062db48: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x62db6c;                          // 0x0062db4c: beq $a0, $v0, 0x62db6c
    /* nop */                                                   // 0x0062db50: nop 
    if (a0 == 0) goto label_0x62db64;                           // 0x0062db54: beqz $a0, 0x62db64
    /* nop */                                                   // 0x0062db58: nop 
    goto label_0x62db80;                                        // 0x0062db5c: b 0x62db80
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0062db60: sb $v1, 9($s0)
label_0x62db64:
    goto label_0x62db8c;                                        // 0x0062db64: b 0x62db8c
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0062db68: sb $zero, 9($s0)
label_0x62db6c:
    goto label_0x62db8c;                                        // 0x0062db6c: b 0x62db8c
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062db70: sb $v0, 9($s0)
label_0x62db74:
    v0 = 3;                                                     // 0x0062db74: addiu $v0, $zero, 3
    goto label_0x62db8c;                                        // 0x0062db78: b 0x62db8c
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062db7c: sb $v0, 9($s0)
label_0x62db80:
    goto label_0x62db90;                                        // 0x0062db80: b 0x62db90
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0062db84: lbu $v1, 0xbfc($s0)
label_0x62db88:
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0062db88: sb $zero, 9($s0)
label_0x62db8c:
    v1 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0062db8c: lbu $v1, 0xbfc($s0)
label_0x62db90:
    v0 = 1;                                                     // 0x0062db90: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x62dbb4;                          // 0x0062db94: bne $v1, $v0, 0x62dbb4
    a0 = s0;                                                    // 0x0062db98: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0062db9c: lbu $v1, 0xbfd($s0)
    v0 = 5;                                                     // 0x0062dba0: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x62dbb0;                          // 0x0062dba4: bne $v1, $v0, 0x62dbb0
    v0 = 0xa;                                                   // 0x0062dba8: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062dbac: sb $v0, 0xa($s0)
label_0x62dbb0:
    a0 = s0;                                                    // 0x0062dbb0: move $a0, $s0
label_0x62dbb4:
    func_0062e560();  // 62e560                                 // 0x0062dbb4: jal 0x62e560
    /* nop */                                                   // 0x0062dbb8: nop 
    v1 = 7;                                                     // 0x0062dbbc: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0062dbc0: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062dbc4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062dbc8: lq $s0, 0($sp)
    return;                                                     // 0x0062dbcc: jr $ra
    sp = sp + 0x20;                                             // 0x0062dbd0: addiu $sp, $sp, 0x20
}