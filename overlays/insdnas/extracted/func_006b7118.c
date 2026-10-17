void func_006b7118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b7118: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b711c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b7120: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b7124: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b7128: move $s1, $a1
    a0 = sp;                                                    // 0x006b712c: move $a0, $sp
    a1 = s0;                                                    // 0x006b7130: move $a1, $s0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b7134: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b7138: sd $ra, 0x28($sp)
    func_006b7240();  // 6b7240                                 // 0x006b713c: jal 0x6b7240
    s2 = a2;                                                    // 0x006b7140: move $s2, $a2
    v0 = *(int32_t*)(sp);                                       // 0x006b7144: lw $v0, 0($sp)
    if (v0 == 0) goto label_0x6b7188;                           // 0x006b7148: beqz $v0, 0x6b7188
    v1 = 0;                                                     // 0x006b714c: move $v1, $zero
    a1 = v0;                                                    // 0x006b7150: move $a1, $v0
    a0 = s0;                                                    // 0x006b7154: move $a0, $s0
label_0x6b7158:
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006b7158: lw $v0, 0xc($a0)
    if (v0 != s1) { v1 = v1 + 1; goto label_0x6b7170; }         // 0x006b715c: bnel $v0, $s1, 0x6b7170
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7160: addiu $v1, $v1, 1
    goto label_0x6b718c;                                        // 0x006b7164: b 0x6b718c
    *(uint32_t*)(s2) = a0;                                      // 0x006b7168: sw $a0, 0($s2)
    /* nop */                                                   // 0x006b716c: nop 
label_0x6b7170:
    v0 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x006b7170: sltu $v0, $v1, $a1
    /* nop */                                                   // 0x006b7174: nop 
    /* nop */                                                   // 0x006b7178: nop 
    /* nop */                                                   // 0x006b717c: nop 
    if (v0 != 0) goto label_0x6b7158;                           // 0x006b7180: bnez $v0, 0x6b7158
    a0 = a0 + 0x14;                                             // 0x006b7184: addiu $a0, $a0, 0x14
label_0x6b7188:
    *(uint32_t*)(s2) = 0;                                       // 0x006b7188: sw $zero, 0($s2)
label_0x6b718c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b718c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b7190: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b7194: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b7198: ld $ra, 0x28($sp)
    return;                                                     // 0x006b719c: jr $ra
    sp = sp + 0x30;                                             // 0x006b71a0: addiu $sp, $sp, 0x30
}