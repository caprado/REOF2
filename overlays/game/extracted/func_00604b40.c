void func_00604b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00604b40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00604b44: sd $ra, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00604b48: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x604b70;                           // 0x00604b4c: bnez $v0, 0x604b70
    v0 = 0;                                                     // 0x00604b50: move $v0, $zero
    func_00623e60();  // 623e60                                 // 0x00604b54: jal 0x623e60
    /* nop */                                                   // 0x00604b58: nop 
    if (v0 == 0) goto label_0x604b6c;                           // 0x00604b5c: beqz $v0, 0x604b6c
    /* nop */                                                   // 0x00604b60: nop 
    goto label_0x604b70;                                        // 0x00604b64: b 0x604b70
    v0 = 1;                                                     // 0x00604b68: addiu $v0, $zero, 1
label_0x604b6c:
    v0 = 0;                                                     // 0x00604b6c: move $v0, $zero
label_0x604b70:
    ra = *(int64_t*)(sp);                                       // 0x00604b70: ld $ra, 0($sp)
    return;                                                     // 0x00604b74: jr $ra
    sp = sp + 0x10;                                             // 0x00604b78: addiu $sp, $sp, 0x10
}