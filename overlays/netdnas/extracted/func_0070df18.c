void func_0070df18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070df18: addiu $sp, $sp, -0x40
    v0 = 0x108;                                                 // 0x0070df1c: addiu $v0, $zero, 0x108
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070df20: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0070df24: move $s2, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070df28: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x0070df2c: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070df30: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070df34: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070df38: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0070df3c: sd $ra, 0x38($sp)
    s1 = *(int32_t*)((s3) + 4);                                 // 0x0070df40: lw $s1, 4($s3)
    a0 = *(int32_t*)((s2) + 4);                                 // 0x0070df44: lw $a0, 4($s2)
    v1 = (s1 < a0) ? 1 : 0;                                     // 0x0070df48: slt $v1, $s1, $a0
    if (v1 != 0) goto label_0x70e05c;                           // 0x0070df4c: bnez $v1, 0x70e05c
    s4 = a2;                                                    // 0x0070df50: move $s4, $a2
    if (s1 != a0) { s0 = s1 << 1; goto label_0x70dfec; }        // 0x0070df54: bnel $s1, $a0, 0x70dfec
    /* (delay slot executed only when the branch above is taken) */  // 0x0070df58: sll $s0, $s1, 1
    a3 = s1 + -1;                                               // 0x0070df5c: addiu $a3, $s1, -1
    if (a3 < 0) goto label_0x70e05c;                            // 0x0070df60: bltz $a3, 0x70e05c
    a2 = a3 << 3;                                               // 0x0070df64: sll $a2, $a3, 3
    t1 = *(int32_t*)((s3) + 8);                                 // 0x0070df68: lw $t1, 8($s3)
    t0 = *(int32_t*)((s2) + 8);                                 // 0x0070df6c: lw $t0, 8($s2)
    v1 = a2 + t1;                                               // 0x0070df70: addu $v1, $a2, $t1
    a0 = a2 + t0;                                               // 0x0070df74: addu $a0, $a2, $t0
    a1 = *(int64_t*)(v1);                                       // 0x0070df78: ld $a1, 0($v1)
    v0 = *(int64_t*)(a0);                                       // 0x0070df7c: ld $v0, 0($a0)
    if (a1 != v0) goto label_0x70dfbc;                          // 0x0070df80: bne $a1, $v0, 0x70dfbc
    /* nop */                                                   // 0x0070df84: nop 
    t3 = t1;                                                    // 0x0070df88: move $t3, $t1
    t2 = t0;                                                    // 0x0070df8c: move $t2, $t0
    a3 = a3 + -1;                                               // 0x0070df90: addiu $a3, $a3, -1
    /* nop */                                                   // 0x0070df94: nop 
label_0x70df98:
    if (a3 < 0) goto label_0x70dfc4;                            // 0x0070df98: bltz $a3, 0x70dfc4
    a2 = a3 << 3;                                               // 0x0070df9c: sll $a2, $a3, 3
    v1 = a2 + t3;                                               // 0x0070dfa0: addu $v1, $a2, $t3
    a0 = a2 + t2;                                               // 0x0070dfa4: addu $a0, $a2, $t2
    a1 = *(int64_t*)(v1);                                       // 0x0070dfa8: ld $a1, 0($v1)
    v0 = *(int64_t*)(a0);                                       // 0x0070dfac: ld $v0, 0($a0)
    /* nop */                                                   // 0x0070dfb0: nop 
    if (a1 == v0) { a3 = a3 + -1; goto label_0x70df98; }        // 0x0070dfb4: beql $a1, $v0, 0x70df98
    /* (delay slot executed only when the branch above is taken) */  // 0x0070dfb8: addiu $a3, $a3, -1
label_0x70dfbc:
    if (a3 >= 0) { v0 = a2 + t1; goto label_0x70dfd0; }         // 0x0070dfbc: bgezl $a3, 0x70dfd0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070dfc0: addu $v0, $a2, $t1
label_0x70dfc4:
    goto label_0x70e05c;                                        // 0x0070dfc4: b 0x70e05c
    v0 = 0x108;                                                 // 0x0070dfc8: addiu $v0, $zero, 0x108
    /* nop */                                                   // 0x0070dfcc: nop 
label_0x70dfd0:
    a1 = a2 + t0;                                               // 0x0070dfd0: addu $a1, $a2, $t0
    v1 = *(int64_t*)(v0);                                       // 0x0070dfd4: ld $v1, 0($v0)
    a0 = *(int64_t*)(a1);                                       // 0x0070dfd8: ld $a0, 0($a1)
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x0070dfdc: sltu $v1, $v1, $a0
    if (v1 != 0) goto label_0x70e05c;                           // 0x0070dfe0: bnez $v1, 0x70e05c
    v0 = 0x108;                                                 // 0x0070dfe4: addiu $v0, $zero, 0x108
    s0 = s1 << 1;                                               // 0x0070dfe8: sll $s0, $s1, 1
label_0x70dfec:
    func_0070d8a0();  // 70d8a0                                 // 0x0070dfec: jal 0x70d8a0
    a0 = sp;                                                    // 0x0070dff0: move $a0, $sp
    s0 = s0 + 1;                                                // 0x0070dff4: addiu $s0, $s0, 1
    a0 = s0;                                                    // 0x0070dff8: move $a0, $s0
    func_0070d9f8();  // 70d9f8                                 // 0x0070dffc: jal 0x70d9f8
    a1 = sp;                                                    // 0x0070e000: move $a1, $sp
    s0 = v0;                                                    // 0x0070e004: move $s0, $v0
    if (s0 != 0) goto label_0x70e050;                           // 0x0070e008: bnez $s0, 0x70e050
    /* nop */                                                   // 0x0070e00c: nop 
    a0 = s2;                                                    // 0x0070e010: move $a0, $s2
    func_0070bc48();  // 70bc48                                 // 0x0070e014: jal 0x70bc48
    a1 = sp;                                                    // 0x0070e018: move $a1, $sp
    s0 = v0;                                                    // 0x0070e01c: move $s0, $v0
    if (s0 != 0) goto label_0x70e050;                           // 0x0070e020: bnez $s0, 0x70e050
    /* nop */                                                   // 0x0070e024: nop 
    a0 = s1;                                                    // 0x0070e028: move $a0, $s1
    func_00710300();  // 710300                                 // 0x0070e02c: jal 0x710300
    a1 = sp;                                                    // 0x0070e030: move $a1, $sp
    s0 = v0;                                                    // 0x0070e034: move $s0, $v0
    if (s0 != 0) goto label_0x70e050;                           // 0x0070e038: bnez $s0, 0x70e050
    a1 = s3;                                                    // 0x0070e03c: move $a1, $s3
    a2 = s4;                                                    // 0x0070e040: move $a2, $s4
    func_0070ea70();  // 70ea70                                 // 0x0070e044: jal 0x70ea70
    a0 = sp;                                                    // 0x0070e048: move $a0, $sp
    s0 = v0;                                                    // 0x0070e04c: move $s0, $v0
label_0x70e050:
    func_0070d8b0();  // 70d8b0                                 // 0x0070e050: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070e054: move $a0, $sp
    v0 = s0;                                                    // 0x0070e058: move $v0, $s0
label_0x70e05c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070e05c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070e060: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070e064: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070e068: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0070e06c: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0070e070: ld $ra, 0x38($sp)
    return;                                                     // 0x0070e074: jr $ra
    sp = sp + 0x40;                                             // 0x0070e078: addiu $sp, $sp, 0x40
}