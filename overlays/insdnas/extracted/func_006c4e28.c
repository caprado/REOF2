void func_006c4e28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)(a2);                                       // 0x006c4e28: lbu $v0, 0($a2)
    sp = sp + -0x50;                                            // 0x006c4e2c: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006c4e30: sd $s1, 0x38($sp)
    s1 = a0;                                                    // 0x006c4e34: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006c4e38: sd $s0, 0x30($sp)
    t1 = a1;                                                    // 0x006c4e3c: move $t1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c4e40: sd $ra, 0x40($sp)
    if (v0 == 0) goto label_0x6c4e90;                           // 0x006c4e44: beqz $v0, 0x6c4e90
    t0 = 0;                                                     // 0x006c4e48: move $t0, $zero
    v1 = a2;                                                    // 0x006c4e4c: move $v1, $a2
    a3 = *(uint8_t*)(v1);                                       // 0x006c4e50: lbu $a3, 0($v1)
    /* nop */                                                   // 0x006c4e54: nop 
label_0x6c4e58:
    a1 = sp + t0;                                               // 0x006c4e58: addu $a1, $sp, $t0
    t0 = t0 + 1;                                                // 0x006c4e5c: addiu $t0, $t0, 1
    v0 = a3 + 0xbf;                                             // 0x006c4e60: addiu $v0, $a3, 0xbf
    a0 = a3 + 0x20;                                             // 0x006c4e64: addiu $a0, $a3, 0x20
    v0 = v0 & 0xff;                                             // 0x006c4e68: andi $v0, $v0, 0xff
    v1 = a2 + t0;                                               // 0x006c4e6c: addu $v1, $a2, $t0
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006c4e70: sltiu $v0, $v0, 0x1a
    v0 = v0 ^ 0;                                                // 0x006c4e74: xori $v0, $v0, 0
    if (v0 == 0) a0 = a3;                                       // 0x006c4e78: movz $a0, $a3, $v0
    a3 = a0;                                                    // 0x006c4e7c: move $a3, $a0
    *(uint8_t*)(a1) = a3;                                       // 0x006c4e80: sb $a3, 0($a1)
    v0 = *(uint8_t*)(v1);                                       // 0x006c4e84: lbu $v0, 0($v1)
    if (v0 != 0) { a3 = *(uint8_t*)(v1); goto label_0x6c4e58; } // 0x006c4e88: bnezl $v0, 0x6c4e58
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4e8c: lbu $a3, 0($v1)
label_0x6c4e90:
    v1 = *(int32_t*)(t1);                                       // 0x006c4e90: lw $v1, 0($t1)
    v0 = sp + t0;                                               // 0x006c4e94: addu $v0, $sp, $t0
    if (v1 == 0) goto label_0x6c4edc;                           // 0x006c4e98: beqz $v1, 0x6c4edc
    *(uint8_t*)(v0) = 0;                                        // 0x006c4e9c: sb $zero, 0($v0)
    s0 = t1;                                                    // 0x006c4ea0: move $s0, $t1
    v0 = *(int32_t*)(s0);                                       // 0x006c4ea4: lw $v0, 0($s0)
    a1 = sp;                                                    // 0x006c4ea8: move $a1, $sp
    /* nop */                                                   // 0x006c4eac: nop 
label_0x6c4eb0:
    func_006c8eb0();  // 6c8eb0                                 // 0x006c4eb0: jal 0x6c8eb0
    a0 = *(int32_t*)(v0);                                       // 0x006c4eb4: lw $a0, 0($v0)
    if (v0 != 0) { s0 = s0 + 4; goto label_0x6c4ed0; }          // 0x006c4eb8: bnezl $v0, 0x6c4ed0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4ebc: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006c4ec0: lw $v1, 0($s0)
    goto label_0x6c4ee0;                                        // 0x006c4ec4: b 0x6c4ee0
    *(uint32_t*)(s1) = v1;                                      // 0x006c4ec8: sw $v1, 0($s1)
    /* nop */                                                   // 0x006c4ecc: nop 
label_0x6c4ed0:
    v0 = *(int32_t*)(s0);                                       // 0x006c4ed0: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x6c4eb0;                           // 0x006c4ed4: bnez $v0, 0x6c4eb0
    a1 = sp;                                                    // 0x006c4ed8: move $a1, $sp
label_0x6c4edc:
    v0 = 0x217;                                                 // 0x006c4edc: addiu $v0, $zero, 0x217
label_0x6c4ee0:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c4ee0: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006c4ee4: ld $s1, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c4ee8: ld $ra, 0x40($sp)
    return;                                                     // 0x006c4eec: jr $ra
    sp = sp + 0x50;                                             // 0x006c4ef0: addiu $sp, $sp, 0x50
}