void func_006bed48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bed48: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bed4c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006bed50: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006bed54: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bed58: sd $ra, 0x20($sp)
    if (s1 == 0) goto label_0x6bee00;                           // 0x006bed5c: beqz $s1, 0x6bee00
    s0 = a0;                                                    // 0x006bed60: move $s0, $a0
    if (s0 != 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6bed84; }  // 0x006bed64: bnezl $s0, 0x6bed84
    /* (delay slot executed only when the branch above is taken) */  // 0x006bed68: lw $a0, 8($s0)
    func_006bf4d8();  // 6bf4d8                                 // 0x006bed6c: jal 0x6bf4d8
    a0 = 0x17;                                                  // 0x006bed70: addiu $a0, $zero, 0x17
    s0 = v0;                                                    // 0x006bed74: move $s0, $v0
    if (s0 == 0) goto label_0x6bee04;                           // 0x006bed78: beqz $s0, 0x6bee04
    v0 = 0;                                                     // 0x006bed7c: move $v0, $zero
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bed80: lw $a0, 8($s0)
label_0x6bed84:
    if (a0 == 0) goto label_0x6beda4;                           // 0x006bed84: beqz $a0, 0x6beda4
    /* nop */                                                   // 0x006bed88: nop 
    v0 = *(int32_t*)(s0);                                       // 0x006bed8c: lw $v0, 0($s0)
    v0 = ((unsigned)v0 < (unsigned)0x11) ? 1 : 0;               // 0x006bed90: sltiu $v0, $v0, 0x11
    if (v0 == 0) { a2 = *(int32_t*)((s0) + 8); goto label_0x6bedb8; }  // 0x006bed94: beqzl $v0, 0x6bedb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bed98: lw $a2, 8($s0)
    func_006defa8();  // 6defa8                                 // 0x006bed9c: jal 0x6defa8
    /* nop */                                                   // 0x006beda0: nop 
label_0x6beda4:
    func_006def58();  // 6def58                                 // 0x006beda4: jal 0x6def58
    a0 = 0x11;                                                  // 0x006beda8: addiu $a0, $zero, 0x11
    if (v0 == 0) goto label_0x6bee00;                           // 0x006bedac: beqz $v0, 0x6bee00
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006bedb0: sw $v0, 8($s0)
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006bedb4: lw $a2, 8($s0)
label_0x6bedb8:
    a0 = s1;                                                    // 0x006bedb8: move $a0, $s1
    a1 = 1;                                                     // 0x006bedbc: addiu $a1, $zero, 1
    func_006df968();  // 6df968                                 // 0x006bedc0: jal 0x6df968
    a3 = 0xe;                                                   // 0x006bedc4: addiu $a3, $zero, 0xe
    if (v0 != 0) goto label_0x6bedec;                           // 0x006bedc8: bnez $v0, 0x6bedec
    a0 = 0xd;                                                   // 0x006bedcc: addiu $a0, $zero, 0xd
    v0 = 0x17;                                                  // 0x006bedd0: addiu $v0, $zero, 0x17
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bedd4: lw $a0, 8($s0)
    func_0010ae00();  // 10ae00                                 // 0x006bedd8: jal 0x10ae00
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006beddc: sw $v0, 4($s0)
    *(uint32_t*)(s0) = v0;                                      // 0x006bede0: sw $v0, 0($s0)
    goto label_0x6bee04;                                        // 0x006bede4: b 0x6bee04
    v0 = s0;                                                    // 0x006bede8: move $v0, $s0
label_0x6bedec:
    a1 = 0xe0;                                                  // 0x006bedec: addiu $a1, $zero, 0xe0
    a2 = 0x7b;                                                  // 0x006bedf0: addiu $a2, $zero, 0x7b
    a3 = 0;                                                     // 0x006bedf4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bedf8: jal 0x6d3230
    t0 = 0;                                                     // 0x006bedfc: move $t0, $zero
label_0x6bee00:
    v0 = 0;                                                     // 0x006bee00: move $v0, $zero
label_0x6bee04:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bee04: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bee08: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bee0c: ld $s0, 0($sp)
    return;                                                     // 0x006bee10: jr $ra
    sp = sp + 0x30;                                             // 0x006bee14: addiu $sp, $sp, 0x30
}