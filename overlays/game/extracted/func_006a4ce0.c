void func_006a4ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006a4ce0: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x006a4ce4: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006a4ce8: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006a4cec: lbu $a1, 0xfee($a0)
    if (a1 == v1) goto label_0x6a4d6c;                          // 0x006a4cf0: beq $a1, $v1, 0x6a4d6c
    /* nop */                                                   // 0x006a4cf4: nop 
    if (a1 == 0) goto label_0x6a4d08;                           // 0x006a4cf8: beqz $a1, 0x6a4d08
    /* nop */                                                   // 0x006a4cfc: nop 
    goto label_0x6a4d78;                                        // 0x006a4d00: b 0x6a4d78
    ra = *(int64_t*)(sp);                                       // 0x006a4d04: ld $ra, 0($sp)
label_0x6a4d08:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006a4d08: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x006a4d0c: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x006a4d10: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6a4d48;                           // 0x006a4d14: bnez $v1, 0x6a4d48
    /* nop */                                                   // 0x006a4d18: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006a4d1c: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x6a4d3c;                           // 0x006a4d20: beqz $v1, 0x6a4d3c
    /* nop */                                                   // 0x006a4d24: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006a4d28: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006a4d2c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a4d30: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a4d34: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006a4d38: sb $zero, 0xfd4($a0)
label_0x6a4d3c:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006a4d3c: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x006a4d40: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006a4d44: sb $v1, 1($a0)
label_0x6a4d48:
    at = 0x49 << 16;                                            // 0x006a4d48: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006a4d4c: lw $v1, -0xc($at)
    v1 = v1 & 0x4000;                                           // 0x006a4d50: andi $v1, $v1, 0x4000
    if (v1 == 0) goto label_0x6a4d74;                           // 0x006a4d54: beqz $v1, 0x6a4d74
    /* nop */                                                   // 0x006a4d58: nop 
    v1 = *(uint8_t*)((a0) + 0xfee);                             // 0x006a4d5c: lbu $v1, 0xfee($a0)
    v1 = v1 + 1;                                                // 0x006a4d60: addiu $v1, $v1, 1
    goto label_0x6a4d74;                                        // 0x006a4d64: b 0x6a4d74
    *(uint8_t*)((a0) + 0xfee) = v1;                             // 0x006a4d68: sb $v1, 0xfee($a0)
label_0x6a4d6c:
    func_006a44a0();  // 6a44a0                                 // 0x006a4d6c: jal 0x6a44a0
    /* nop */                                                   // 0x006a4d70: nop 
label_0x6a4d74:
    ra = *(int64_t*)(sp);                                       // 0x006a4d74: ld $ra, 0($sp)
label_0x6a4d78:
    return;                                                     // 0x006a4d78: jr $ra
    sp = sp + 0x10;                                             // 0x006a4d7c: addiu $sp, $sp, 0x10
}