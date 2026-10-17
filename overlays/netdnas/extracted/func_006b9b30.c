void func_006b9b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b9b30: addiu $sp, $sp, -0x30
    a3 = a0;                                                    // 0x006b9b34: move $a3, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b9b38: sd $ra, 0x20($sp)
    a2 = sp;                                                    // 0x006b9b3c: move $a2, $sp
    a0 = 0;                                                     // 0x006b9b40: move $a0, $zero
    /* nop */                                                   // 0x006b9b44: nop 
label_0x6b9b48:
    v1 = a2 + a0;                                               // 0x006b9b48: addu $v1, $a2, $a0
    a0 = a0 + 1;                                                // 0x006b9b4c: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)0x18) ? 1 : 0;               // 0x006b9b50: sltiu $v0, $a0, 0x18
    /* nop */                                                   // 0x006b9b54: nop 
    /* nop */                                                   // 0x006b9b58: nop 
    if (v0 != 0) goto label_0x6b9b48;                           // 0x006b9b5c: bnez $v0, 0x6b9b48
    *(uint8_t*)(v1) = 0;                                        // 0x006b9b60: sb $zero, 0($v1)
    a0 = sp;                                                    // 0x006b9b64: move $a0, $sp
    *(uint32_t*)((sp) + 8) = a3;                                // 0x006b9b68: sw $a3, 8($sp)
    func_001142e0();  // 1142e0                                 // 0x006b9b6c: jal 0x1142e0
    *(uint32_t*)((sp) + 4) = a1;                                // 0x006b9b70: sw $a1, 4($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b9b74: ld $ra, 0x20($sp)
    return;                                                     // 0x006b9b78: jr $ra
    sp = sp + 0x30;                                             // 0x006b9b7c: addiu $sp, $sp, 0x30
}