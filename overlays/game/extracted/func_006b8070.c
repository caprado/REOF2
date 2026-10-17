void func_006b8070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x006b8070: lui $at, 0x31
    v0 = 0xa;                                                   // 0x006b8074: addiu $v0, $zero, 0xa
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x006b8078: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x6b8094;                          // 0x006b807c: bne $v1, $v0, 0x6b8094
    v0 = 0xb;                                                   // 0x006b8080: addiu $v0, $zero, 0xb
    if (a0 != v0) goto label_0x6b8094;                          // 0x006b8084: bne $a0, $v0, 0x6b8094
    /* nop */                                                   // 0x006b8088: nop 
    goto label_0x6b80b8;                                        // 0x006b808c: b 0x6b80b8
    v0 = 1;                                                     // 0x006b8090: addiu $v0, $zero, 1
label_0x6b8094:
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b8094: lw $v0, -0x5ec8($gp)
    v1 = a0 + v0;                                               // 0x006b8098: addu $v1, $a0, $v0
    v0 = *(int16_t*)((v0) + 0x68);                              // 0x006b809c: lh $v0, 0x68($v0)
    v1 = *(uint8_t*)((v1) + 0x48);                              // 0x006b80a0: lbu $v1, 0x48($v1)
    if (v0 == v1) goto label_0x6b80b4;                          // 0x006b80a4: beq $v0, $v1, 0x6b80b4
    v0 = v1 ^ 0xff;                                             // 0x006b80a8: xori $v0, $v1, 0xff
    goto label_0x6b80b8;                                        // 0x006b80ac: b 0x6b80b8
    v0 = 1;                                                     // 0x006b80b0: addiu $v0, $zero, 1
label_0x6b80b4:
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006b80b4: sltiu $v0, $v0, 1
label_0x6b80b8:
    return;                                                     // 0x006b80b8: jr $ra
}