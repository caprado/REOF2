void func_0055fe30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055fe30: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0055fe34: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 1);                                 // 0x0055fe38: lbu $a1, 1($a0)
    if (a1 == 0) goto label_0x55fe78;                           // 0x0055fe3c: beqz $a1, 0x55fe78
    v1 = 2;                                                     // 0x0055fe40: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x55fe70;                          // 0x0055fe44: beq $a1, $v1, 0x55fe70
    /* nop */                                                   // 0x0055fe48: nop 
    v1 = 1;                                                     // 0x0055fe4c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x55fe60;                          // 0x0055fe50: beq $a1, $v1, 0x55fe60
    /* nop */                                                   // 0x0055fe54: nop 
    goto label_0x55fe7c;                                        // 0x0055fe58: b 0x55fe7c
    ra = *(int64_t*)(sp);                                       // 0x0055fe5c: ld $ra, 0($sp)
label_0x55fe60:
    func_0055fe90();  // 55fe90                                 // 0x0055fe60: jal 0x55fe90
    /* nop */                                                   // 0x0055fe64: nop 
    goto label_0x55fe78;                                        // 0x0055fe68: b 0x55fe78
    /* nop */                                                   // 0x0055fe6c: nop 
label_0x55fe70:
    func_0055ff50();  // 55ff50                                 // 0x0055fe70: jal 0x55ff50
    /* nop */                                                   // 0x0055fe74: nop 
label_0x55fe78:
    ra = *(int64_t*)(sp);                                       // 0x0055fe78: ld $ra, 0($sp)
label_0x55fe7c:
    return;                                                     // 0x0055fe7c: jr $ra
    sp = sp + 0x10;                                             // 0x0055fe80: addiu $sp, $sp, 0x10
}