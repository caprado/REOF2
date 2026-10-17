void func_006d7d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x280;                                           // 0x006d7d70: addiu $sp, $sp, -0x280
    v0 = 0x22 << 16;                                            // 0x006d7d74: lui $v0, 0x22
    *(uint64_t*)((sp) + 0x230) = s3;                            // 0x006d7d78: sd $s3, 0x230($sp)
    *(uint64_t*)((sp) + 0x260) = s6;                            // 0x006d7d7c: sd $s6, 0x260($sp)
    s3 = 0x0021ffe9;  // v0 + -0x17                             // 0x006d7d80: addiu $s3, $v0, -0x17
    *(uint64_t*)((sp) + 0x250) = s5;                            // 0x006d7d84: sd $s5, 0x250($sp)
    s6 = a0;                                                    // 0x006d7d88: move $s6, $a0
    *(uint64_t*)((sp) + 0x240) = s4;                            // 0x006d7d8c: sd $s4, 0x240($sp)
    s5 = 0x2e;                                                  // 0x006d7d90: addiu $s5, $zero, 0x2e
    *(uint64_t*)((sp) + 0x220) = s2;                            // 0x006d7d94: sd $s2, 0x220($sp)
    s4 = v0;                                                    // 0x006d7d98: move $s4, $v0
    *(uint64_t*)((sp) + 0x210) = s1;                            // 0x006d7d9c: sd $s1, 0x210($sp)
    s2 = s3;                                                    // 0x006d7da0: move $s2, $s3
    *(uint64_t*)((sp) + 0x200) = s0;                            // 0x006d7da4: sd $s0, 0x200($sp)
    s1 = 0;                                                     // 0x006d7da8: move $s1, $zero
    *(uint64_t*)((sp) + 0x270) = ra;                            // 0x006d7dac: sd $ra, 0x270($sp)
    s0 = 0;                                                     // 0x006d7db0: move $s0, $zero
    /* nop */                                                   // 0x006d7db4: nop 
label_0x6d7db8:
    a0 = s6;                                                    // 0x006d7db8: move $a0, $s6
    a1 = sp;                                                    // 0x006d7dbc: move $a1, $sp
    func_006c2f68();  // 6c2f68                                 // 0x006d7dc0: jal 0x6c2f68
    a2 = 0x200;                                                 // 0x006d7dc4: addiu $a2, $zero, 0x200
    if (v0 <= 0) goto label_0x6d7f60;                           // 0x006d7dc8: blez $v0, 0x6d7f60
    v0 = v0 + sp;                                               // 0x006d7dcc: addu $v0, $v0, $sp
    *(uint8_t*)((v0) + -1) = 0;                                 // 0x006d7dd0: sb $zero, -1($v0)
    a2 = *(int8_t*)(sp);                                        // 0x006d7dd4: lb $a2, 0($sp)
    v0 = a2 + s3;                                               // 0x006d7dd8: addu $v0, $a2, $s3
    v0 = *(uint8_t*)(v0);                                       // 0x006d7ddc: lbu $v0, 0($v0)
    v1 = v0 & 7;                                                // 0x006d7de0: andi $v1, $v0, 7
    if (v1 == 0) goto label_0x6d7f60;                           // 0x006d7de4: beqz $v1, 0x6d7f60
    a3 = *(uint8_t*)(sp);                                       // 0x006d7de8: lbu $a3, 0($sp)
    v0 = v0 & 4;                                                // 0x006d7dec: andi $v0, $v0, 4
    a1 = sp;                                                    // 0x006d7df0: move $a1, $sp
    if (v0 != 0) goto label_0x6d7e08;                           // 0x006d7df4: bnez $v0, 0x6d7e08
    a0 = sp;                                                    // 0x006d7df8: move $a0, $sp
    if (a2 != s5) goto label_0x6d7e30;                          // 0x006d7dfc: bne $a2, $s5, 0x6d7e30
    /* nop */                                                   // 0x006d7e00: nop 
    /* nop */                                                   // 0x006d7e04: nop 
label_0x6d7e08:
    a1 = a1 + 1;                                                // 0x006d7e08: addiu $a1, $a1, 1
label_0x6d7e0c:
    a2 = *(int8_t*)(a1);                                        // 0x006d7e0c: lb $a2, 0($a1)
    a3 = *(uint8_t*)(a1);                                       // 0x006d7e10: lbu $a3, 0($a1)
    v1 = a2 + s3;                                               // 0x006d7e14: addu $v1, $a2, $s3
    v0 = *(uint8_t*)(v1);                                       // 0x006d7e18: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006d7e1c: andi $v0, $v0, 4
    if (v0 != 0) goto label_0x6d7e08;                           // 0x006d7e20: bnez $v0, 0x6d7e08
    /* nop */                                                   // 0x006d7e24: nop 
    if (a2 == s5) { a1 = a1 + 1; goto label_0x6d7e0c; }         // 0x006d7e28: beql $a2, $s5, 0x6d7e0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7e2c: addiu $a1, $a1, 1
label_0x6d7e30:
    if (a3 == 0) { a1 = 0; goto label_0x6d7f34; }               // 0x006d7e30: beqzl $a3, 0x6d7f34
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7e34: move $a1, $zero
    *(uint8_t*)(a1) = 0;                                        // 0x006d7e38: sb $zero, 0($a1)
    a1 = a1 + 1;                                                // 0x006d7e3c: addiu $a1, $a1, 1
    v1 = *(int8_t*)(a1);                                        // 0x006d7e40: lb $v1, 0($a1)
    v1 = v1 + s2;                                               // 0x006d7e44: addu $v1, $v1, $s2
    v0 = *(uint8_t*)(v1);                                       // 0x006d7e48: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d7e4c: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6d7e80;                           // 0x006d7e50: beqz $v0, 0x6d7e80
    a3 = *(uint8_t*)(a1);                                       // 0x006d7e54: lbu $a3, 0($a1)
    a2 = s4 + -0x17;                                            // 0x006d7e58: addiu $a2, $s4, -0x17
    /* nop */                                                   // 0x006d7e5c: nop 
label_0x6d7e60:
    a1 = a1 + 1;                                                // 0x006d7e60: addiu $a1, $a1, 1
    v1 = *(int8_t*)(a1);                                        // 0x006d7e64: lb $v1, 0($a1)
    a3 = *(uint8_t*)(a1);                                       // 0x006d7e68: lbu $a3, 0($a1)
    v1 = v1 + a2;                                               // 0x006d7e6c: addu $v1, $v1, $a2
    v0 = *(uint8_t*)(v1);                                       // 0x006d7e70: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d7e74: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6d7e60;                           // 0x006d7e78: bnez $v0, 0x6d7e60
    /* nop */                                                   // 0x006d7e7c: nop 
label_0x6d7e80:
    v0 = a3 << 0x18;                                            // 0x006d7e80: sll $v0, $a3, 0x18
    v0 = v0 >> 0x18;                                            // 0x006d7e84: sra $v0, $v0, 0x18
    if (v0 == 0) goto label_0x6d7f30;                           // 0x006d7e88: beqz $v0, 0x6d7f30
    v1 = v0 + s2;                                               // 0x006d7e8c: addu $v1, $v0, $s2
    v0 = *(uint8_t*)(v1);                                       // 0x006d7e90: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d7e94: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6d7ed0;                           // 0x006d7e98: bnez $v0, 0x6d7ed0
    s0 = a1;                                                    // 0x006d7e9c: move $s0, $a1
    a3 = s4 + -0x17;                                            // 0x006d7ea0: addiu $a3, $s4, -0x17
    s0 = s0 + 1;                                                // 0x006d7ea4: addiu $s0, $s0, 1
label_0x6d7ea8:
    v1 = *(int8_t*)(s0);                                        // 0x006d7ea8: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x6d7f28;                           // 0x006d7eac: beqz $v1, 0x6d7f28
    a2 = *(uint8_t*)(s0);                                       // 0x006d7eb0: lbu $a2, 0($s0)
    v1 = v1 + a3;                                               // 0x006d7eb4: addu $v1, $v1, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006d7eb8: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d7ebc: andi $v0, $v0, 8
    if (v0 == 0) { s0 = s0 + 1; goto label_0x6d7ea8; }          // 0x006d7ec0: beqzl $v0, 0x6d7ea8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7ec4: addiu $s0, $s0, 1
    goto label_0x6d7ed4;                                        // 0x006d7ec8: b 0x6d7ed4
    /* nop */                                                   // 0x006d7ecc: nop 
label_0x6d7ed0:
    a2 = *(uint8_t*)(s0);                                       // 0x006d7ed0: lbu $a2, 0($s0)
label_0x6d7ed4:
    if (a2 == 0) { s0 = 0; goto label_0x6d7f34; }               // 0x006d7ed4: beqzl $a2, 0x6d7f34
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7ed8: move $s0, $zero
    *(uint8_t*)(s0) = 0;                                        // 0x006d7edc: sb $zero, 0($s0)
    s0 = s0 + 1;                                                // 0x006d7ee0: addiu $s0, $s0, 1
    v1 = *(int8_t*)(s0);                                        // 0x006d7ee4: lb $v1, 0($s0)
    v1 = v1 + s2;                                               // 0x006d7ee8: addu $v1, $v1, $s2
    v0 = *(uint8_t*)(v1);                                       // 0x006d7eec: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d7ef0: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6d7f20;                           // 0x006d7ef4: beqz $v0, 0x6d7f20
    a2 = *(uint8_t*)(s0);                                       // 0x006d7ef8: lbu $a2, 0($s0)
    a3 = s4 + -0x17;                                            // 0x006d7efc: addiu $a3, $s4, -0x17
label_0x6d7f00:
    s0 = s0 + 1;                                                // 0x006d7f00: addiu $s0, $s0, 1
    v1 = *(int8_t*)(s0);                                        // 0x006d7f04: lb $v1, 0($s0)
    a2 = *(uint8_t*)(s0);                                       // 0x006d7f08: lbu $a2, 0($s0)
    v1 = v1 + a3;                                               // 0x006d7f0c: addu $v1, $v1, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006d7f10: lbu $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006d7f14: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6d7f00;                           // 0x006d7f18: bnez $v0, 0x6d7f00
    /* nop */                                                   // 0x006d7f1c: nop 
label_0x6d7f20:
    goto label_0x6d7f34;                                        // 0x006d7f20: b 0x6d7f34
    if (a2 == 0) s0 = 0;                                        // 0x006d7f24: movz $s0, $zero, $a2
label_0x6d7f28:
    goto label_0x6d7f34;                                        // 0x006d7f28: b 0x6d7f34
    s0 = 0;                                                     // 0x006d7f2c: move $s0, $zero
label_0x6d7f30:
    a1 = 0;                                                     // 0x006d7f30: move $a1, $zero
label_0x6d7f34:
    if (a0 == 0) goto label_0x6d7f64;                           // 0x006d7f34: beqz $a0, 0x6d7f64
    v0 = s1;                                                    // 0x006d7f38: move $v0, $s1
    v0 = *(int8_t*)(a0);                                        // 0x006d7f3c: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x6d7f64;                           // 0x006d7f40: beqz $v0, 0x6d7f64
    v0 = s1;                                                    // 0x006d7f44: move $v0, $s1
    func_006d7f90();  // 6d7f90                                 // 0x006d7f48: jal 0x6d7f90
    a2 = s0;                                                    // 0x006d7f4c: move $a2, $s0
    if (v0 == 0) goto label_0x6d7f64;                           // 0x006d7f50: beqz $v0, 0x6d7f64
    v0 = s1;                                                    // 0x006d7f54: move $v0, $s1
    goto label_0x6d7db8;                                        // 0x006d7f58: b 0x6d7db8
    s1 = s1 + 1;                                                // 0x006d7f5c: addiu $s1, $s1, 1
label_0x6d7f60:
    v0 = s1;                                                    // 0x006d7f60: move $v0, $s1
label_0x6d7f64:
    ra = *(int64_t*)((sp) + 0x270);                             // 0x006d7f64: ld $ra, 0x270($sp)
    s6 = *(int64_t*)((sp) + 0x260);                             // 0x006d7f68: ld $s6, 0x260($sp)
    s5 = *(int64_t*)((sp) + 0x250);                             // 0x006d7f6c: ld $s5, 0x250($sp)
    s4 = *(int64_t*)((sp) + 0x240);                             // 0x006d7f70: ld $s4, 0x240($sp)
    s3 = *(int64_t*)((sp) + 0x230);                             // 0x006d7f74: ld $s3, 0x230($sp)
    s2 = *(int64_t*)((sp) + 0x220);                             // 0x006d7f78: ld $s2, 0x220($sp)
    s1 = *(int64_t*)((sp) + 0x210);                             // 0x006d7f7c: ld $s1, 0x210($sp)
    s0 = *(int64_t*)((sp) + 0x200);                             // 0x006d7f80: ld $s0, 0x200($sp)
    return;                                                     // 0x006d7f84: jr $ra
    sp = sp + 0x280;                                            // 0x006d7f88: addiu $sp, $sp, 0x280
}