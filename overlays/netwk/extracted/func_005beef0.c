void func_005beef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005beef0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005beef4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005beef8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005beefc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005bef00: move $s1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x005bef04: lw $v1, 0($a0)
    v0 = *(int32_t*)(a1);                                       // 0x005bef08: lw $v0, 0($a1)
    if (v1 == v0) goto label_0x5bef1c;                          // 0x005bef0c: beq $v1, $v0, 0x5bef1c
    s0 = a1;                                                    // 0x005bef10: move $s0, $a1
    goto label_0x5bef84;                                        // 0x005bef14: b 0x5bef84
    v0 = -1;                                                    // 0x005bef18: addiu $v0, $zero, -1
label_0x5bef1c:
    a0 = s1 + 8;                                                // 0x005bef1c: addiu $a0, $s1, 8
    a1 = s0 + 8;                                                // 0x005bef20: addiu $a1, $s0, 8
    func_0010b0e8();  // 10b0e8                                 // 0x005bef24: jal 0x10b0e8
    a2 = 0xff;                                                  // 0x005bef28: addiu $a2, $zero, 0xff
    if (v0 == 0) goto label_0x5bef3c;                           // 0x005bef2c: beqz $v0, 0x5bef3c
    /* nop */                                                   // 0x005bef30: nop 
    goto label_0x5bef84;                                        // 0x005bef34: b 0x5bef84
    v0 = -1;                                                    // 0x005bef38: addiu $v0, $zero, -1
label_0x5bef3c:
    v1 = *(uint16_t*)((s1) + 4);                                // 0x005bef3c: lhu $v1, 4($s1)
    v0 = *(uint16_t*)((s0) + 4);                                // 0x005bef40: lhu $v0, 4($s0)
    if (v1 == v0) goto label_0x5bef54;                          // 0x005bef44: beq $v1, $v0, 0x5bef54
    a0 = s1 + 0x108;                                            // 0x005bef48: addiu $a0, $s1, 0x108
    goto label_0x5bef84;                                        // 0x005bef4c: b 0x5bef84
    v0 = -1;                                                    // 0x005bef50: addiu $v0, $zero, -1
label_0x5bef54:
    a1 = s0 + 0x108;                                            // 0x005bef54: addiu $a1, $s0, 0x108
    func_0010b0e8();  // 10b0e8                                 // 0x005bef58: jal 0x10b0e8
    a2 = 0xff;                                                  // 0x005bef5c: addiu $a2, $zero, 0xff
    if (v0 == 0) goto label_0x5bef70;                           // 0x005bef60: beqz $v0, 0x5bef70
    /* nop */                                                   // 0x005bef64: nop 
    goto label_0x5bef84;                                        // 0x005bef68: b 0x5bef84
    v0 = -1;                                                    // 0x005bef6c: addiu $v0, $zero, -1
label_0x5bef70:
    v1 = *(uint16_t*)((s1) + 6);                                // 0x005bef70: lhu $v1, 6($s1)
    v0 = *(uint16_t*)((s0) + 6);                                // 0x005bef74: lhu $v0, 6($s0)
    v0 = v1 ^ v0;                                               // 0x005bef78: xor $v0, $v1, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005bef7c: sltu $v0, $zero, $v0
    v0 = -v0;                                                   // 0x005bef80: negu $v0, $v0
label_0x5bef84:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bef84: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bef88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bef8c: lq $s0, 0($sp)
    return;                                                     // 0x005bef90: jr $ra
    sp = sp + 0x30;                                             // 0x005bef94: addiu $sp, $sp, 0x30
}