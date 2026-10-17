void func_006b8e98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b8e98: addiu $sp, $sp, -0x10
    /* ldl $v0, 0x13($a0) */                                    // 0x006b8e9c: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x006b8ea0: ldr $v0, 0xc($a0)
    /* sdl $v0, 7($sp) */                                       // 0x006b8ea4: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x006b8ea8: sdr $v0, 0($sp)
    a3 = *(int32_t*)((sp) + 4);                                 // 0x006b8eac: lw $a3, 4($sp)
    if (a3 == 0) goto label_0x6b8fb4;                           // 0x006b8eb0: beqz $a3, 0x6b8fb4
    v0 = 0x801;                                                 // 0x006b8eb4: addiu $v0, $zero, 0x801
    a0 = *(int32_t*)(sp);                                       // 0x006b8eb8: lw $a0, 0($sp)
    v1 = 0xff;                                                  // 0x006b8ebc: addiu $v1, $zero, 0xff
    t1 = 0;                                                     // 0x006b8ec0: move $t1, $zero
    v0 = *(uint8_t*)(a0);                                       // 0x006b8ec4: lbu $v0, 0($a0)
    v0 = v0 & 0x80;                                             // 0x006b8ec8: andi $v0, $v0, 0x80
    goto label_0x6b8ee0;                                        // 0x006b8ecc: b 0x6b8ee0
    if (v0 != 0) t1 = v1;                                       // 0x006b8ed0: movn $t1, $v1, $v0
    /* nop */                                                   // 0x006b8ed4: nop 
label_0x6b8ed8:
    *(uint32_t*)(sp) = a0;                                      // 0x006b8ed8: sw $a0, 0($sp)
    *(uint32_t*)((sp) + 4) = a3;                                // 0x006b8edc: sw $a3, 4($sp)
label_0x6b8ee0:
    v0 = ((unsigned)a3 < (unsigned)2) ? 1 : 0;                  // 0x006b8ee0: sltiu $v0, $a3, 2
    if (v0 != 0) goto label_0x6b8f34;                           // 0x006b8ee4: bnez $v0, 0x6b8f34
    v1 = ((unsigned)a3 < (unsigned)5) ? 1 : 0;                  // 0x006b8ee8: sltiu $v1, $a3, 5
    a0 = *(int32_t*)(sp);                                       // 0x006b8eec: lw $a0, 0($sp)
    v0 = *(uint8_t*)(a0);                                       // 0x006b8ef0: lbu $v0, 0($a0)
    if (v0 != t1) goto label_0x6b8f34;                          // 0x006b8ef4: bne $v0, $t1, 0x6b8f34
    t0 = a0;                                                    // 0x006b8ef8: move $t0, $a0
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x006b8efc: lbu $v0, 1($a0)
    a0 = t0 + 1;                                                // 0x006b8f00: addiu $a0, $t0, 1
    v1 = t1 ^ 0xff;                                             // 0x006b8f04: xori $v1, $t1, 0xff
    v0 = v0 & 0x80;                                             // 0x006b8f08: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6b8f28;                           // 0x006b8f0c: beqz $v0, 0x6b8f28
    a2 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x006b8f10: sltiu $a2, $v1, 1
    if (v1 != 0) goto label_0x6b8f34;                           // 0x006b8f14: bnez $v1, 0x6b8f34
    v1 = ((unsigned)a3 < (unsigned)5) ? 1 : 0;                  // 0x006b8f18: sltiu $v1, $a3, 5
    goto label_0x6b8ed8;                                        // 0x006b8f1c: b 0x6b8ed8
    a3 = a3 + -1;                                               // 0x006b8f20: addiu $a3, $a3, -1
    /* nop */                                                   // 0x006b8f24: nop 
label_0x6b8f28:
    if (a2 == 0) { a3 = a3 + -1; goto label_0x6b8ed8; }         // 0x006b8f28: beqzl $a2, 0x6b8ed8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8f2c: addiu $a3, $a3, -1
    v1 = ((unsigned)a3 < (unsigned)5) ? 1 : 0;                  // 0x006b8f30: sltiu $v1, $a3, 5
label_0x6b8f34:
    if (v1 == 0) goto label_0x6b8fb4;                           // 0x006b8f34: beqz $v1, 0x6b8fb4
    v0 = 0x801;                                                 // 0x006b8f38: addiu $v0, $zero, 0x801
    *(uint32_t*)(a1) = 0;                                       // 0x006b8f3c: sw $zero, 0($a1)
    if (a3 == 0) goto label_0x6b8f80;                           // 0x006b8f40: beqz $a3, 0x6b8f80
    a2 = 0;                                                     // 0x006b8f44: move $a2, $zero
    t0 = a3;                                                    // 0x006b8f48: move $t0, $a3
    t2 = *(int32_t*)(sp);                                       // 0x006b8f4c: lw $t2, 0($sp)
    v0 = t0 << 3;                                               // 0x006b8f50: sll $v0, $t0, 3
    a3 = v0 + -8;                                               // 0x006b8f54: addiu $a3, $v0, -8
label_0x6b8f58:
    v0 = t2 + a2;                                               // 0x006b8f58: addu $v0, $t2, $a2
    a2 = a2 + 1;                                                // 0x006b8f5c: addiu $a2, $a2, 1
    v1 = *(uint8_t*)(v0);                                       // 0x006b8f60: lbu $v1, 0($v0)
    a0 = ((unsigned)a2 < (unsigned)t0) ? 1 : 0;                 // 0x006b8f64: sltu $a0, $a2, $t0
    v0 = *(int32_t*)(a1);                                       // 0x006b8f68: lw $v0, 0($a1)
    v1 = v1 << a3;                                              // 0x006b8f6c: sllv $v1, $v1, $a3
    a3 = a3 + -8;                                               // 0x006b8f70: addiu $a3, $a3, -8
    v0 = v0 | v1;                                               // 0x006b8f74: or $v0, $v0, $v1
    if (a0 != 0) goto label_0x6b8f58;                           // 0x006b8f78: bnez $a0, 0x6b8f58
    *(uint32_t*)(a1) = v0;                                      // 0x006b8f7c: sw $v0, 0($a1)
label_0x6b8f80:
    v0 = ((unsigned)a2 < (unsigned)4) ? 1 : 0;                  // 0x006b8f80: sltiu $v0, $a2, 4
    if (v0 == 0) goto label_0x6b8fb4;                           // 0x006b8f84: beqz $v0, 0x6b8fb4
    v0 = 0;                                                     // 0x006b8f88: move $v0, $zero
    a0 = *(int32_t*)(a1);                                       // 0x006b8f8c: lw $a0, 0($a1)
label_0x6b8f90:
    v0 = a2 << 3;                                               // 0x006b8f90: sll $v0, $a2, 3
    a2 = a2 + 1;                                                // 0x006b8f94: addiu $a2, $a2, 1
    v0 = t1 << v0;                                              // 0x006b8f98: sllv $v0, $t1, $v0
    v1 = ((unsigned)a2 < (unsigned)4) ? 1 : 0;                  // 0x006b8f9c: sltiu $v1, $a2, 4
    /* nop */                                                   // 0x006b8fa0: nop 
    if (v1 != 0) goto label_0x6b8f90;                           // 0x006b8fa4: bnez $v1, 0x6b8f90
    a0 = a0 | v0;                                               // 0x006b8fa8: or $a0, $a0, $v0
    *(uint32_t*)(a1) = a0;                                      // 0x006b8fac: sw $a0, 0($a1)
    v0 = 0;                                                     // 0x006b8fb0: move $v0, $zero
label_0x6b8fb4:
    return;                                                     // 0x006b8fb4: jr $ra
    sp = sp + 0x10;                                             // 0x006b8fb8: addiu $sp, $sp, 0x10
}