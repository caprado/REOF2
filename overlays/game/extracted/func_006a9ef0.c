void func_006a9ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006a9ef0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006a9ef4: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x006a9ef8: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x6a9f38;                           // 0x006a9efc: beqz $v1, 0x6a9f38
    /* nop */                                                   // 0x006a9f00: nop 
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006a9f04: lbu $v1, 8($a0)
    v0 = 0x0024a050;  // gp-0x70a0                              // 0x006a9f08: addiu $v0, $gp, -0x70a0
    *(uint8_t*)((a0) + 0xbfc) = v1;                             // 0x006a9f0c: sb $v1, 0xbfc($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006a9f10: lbu $v1, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v1;                             // 0x006a9f14: sb $v1, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a9f18: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a9f1c: sb $zero, 0xb($a0)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x006a9f20: lbu $v1, 4($a0)
    v1 = v1 << 2;                                               // 0x006a9f24: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a9f28: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a9f2c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006a9f30: jalr $v0
    /* nop */                                                   // 0x006a9f34: nop 
label_0x6a9f38:
    ra = *(int64_t*)(sp);                                       // 0x006a9f38: ld $ra, 0($sp)
    return;                                                     // 0x006a9f3c: jr $ra
    sp = sp + 0x10;                                             // 0x006a9f40: addiu $sp, $sp, 0x10
}