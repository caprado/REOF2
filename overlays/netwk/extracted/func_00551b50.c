void func_00551b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00551b50: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00551b54: sd $ra, 0($sp)
    func_00549280();  // 549280                                 // 0x00551b58: jal 0x549280
    /* nop */                                                   // 0x00551b5c: nop 
    if (v0 == 0) goto label_0x551b78;                           // 0x00551b60: beqz $v0, 0x551b78
    a0 = 1;                                                     // 0x00551b64: addiu $a0, $zero, 1
    v1 = 0x55 << 16;                                            // 0x00551b68: lui $v1, 0x55
    v1 = 0x00551c50;  // v1 + 0x1c50                            // 0x00551b6c: addiu $v1, $v1, 0x1c50
    *(uint8_t*)(v0) = a0;                                       // 0x00551b70: sb $a0, 0($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x00551b74: sw $v1, 0xc($v0)
label_0x551b78:
    ra = *(int64_t*)(sp);                                       // 0x00551b78: ld $ra, 0($sp)
    return;                                                     // 0x00551b7c: jr $ra
    sp = sp + 0x10;                                             // 0x00551b80: addiu $sp, $sp, 0x10
}