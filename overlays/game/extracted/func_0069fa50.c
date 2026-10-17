void func_0069fa50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0069fa50: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0069fa54: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0xd69);                              // 0x0069fa58: lb $v1, 0xd69($a0)
    if (v1 != 0) goto label_0x69fa78;                           // 0x0069fa5c: bnez $v1, 0x69fa78
    /* nop */                                                   // 0x0069fa60: nop 
    *(uint16_t*)((a0) + 0xd44) = 0;                             // 0x0069fa64: sh $zero, 0xd44($a0)
    *(uint16_t*)((a0) + 0xd56) = 0;                             // 0x0069fa68: sh $zero, 0xd56($a0)
    *(uint16_t*)((a0) + 0xd4c) = 0;                             // 0x0069fa6c: sh $zero, 0xd4c($a0)
    goto label_0x69fa84;                                        // 0x0069fa70: b 0x69fa84
    *(uint16_t*)((a0) + 0xd5e) = 0;                             // 0x0069fa74: sh $zero, 0xd5e($a0)
label_0x69fa78:
    a1 = *(uint8_t*)((a0) + 0xd55);                             // 0x0069fa78: lbu $a1, 0xd55($a0)
    func_0055ef50();  // 55ef50                                 // 0x0069fa7c: jal 0x55ef50
    a2 = a0 + 0xd44;                                            // 0x0069fa80: addiu $a2, $a0, 0xd44
label_0x69fa84:
    ra = *(int64_t*)(sp);                                       // 0x0069fa84: ld $ra, 0($sp)
    return;                                                     // 0x0069fa88: jr $ra
    sp = sp + 0x10;                                             // 0x0069fa8c: addiu $sp, $sp, 0x10
}