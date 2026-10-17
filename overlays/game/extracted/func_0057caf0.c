void func_0057caf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057caf0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0057caf4: sd $ra, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x116);                             // 0x0057caf8: lbu $v0, 0x116($a0)
    if (v0 == 0) goto label_0x57cb40;                           // 0x0057cafc: beqz $v0, 0x57cb40
    v1 = a0;                                                    // 0x0057cb00: move $v1, $a0
    a1 = *(uint8_t*)((v1) + 0x11a);                             // 0x0057cb04: lbu $a1, 0x11a($v1)
    v0 = 0xff;                                                  // 0x0057cb08: addiu $v0, $zero, 0xff
    if (a1 == v0) goto label_0x57cb24;                          // 0x0057cb0c: beq $a1, $v0, 0x57cb24
    /* nop */                                                   // 0x0057cb10: nop 
    func_006372c0();  // 6372c0                                 // 0x0057cb14: jal 0x6372c0
    a0 = *(uint8_t*)((v1) + 0x119);                             // 0x0057cb18: lbu $a0, 0x119($v1)
    goto label_0x57cb30;                                        // 0x0057cb1c: b 0x57cb30
    /* nop */                                                   // 0x0057cb20: nop 
label_0x57cb24:
    a1 = *(uint8_t*)((v1) + 0x118);                             // 0x0057cb24: lbu $a1, 0x118($v1)
    func_006372c0();  // 6372c0                                 // 0x0057cb28: jal 0x6372c0
    a0 = *(uint8_t*)((v1) + 0x117);                             // 0x0057cb2c: lbu $a0, 0x117($v1)
label_0x57cb30:
    if (v0 == 0) goto label_0x57cb40;                           // 0x0057cb30: beqz $v0, 0x57cb40
    /* nop */                                                   // 0x0057cb34: nop 
    goto label_0x57cb44;                                        // 0x0057cb38: b 0x57cb44
    v0 = 1;                                                     // 0x0057cb3c: addiu $v0, $zero, 1
label_0x57cb40:
    v0 = 0;                                                     // 0x0057cb40: move $v0, $zero
label_0x57cb44:
    ra = *(int64_t*)(sp);                                       // 0x0057cb44: ld $ra, 0($sp)
    return;                                                     // 0x0057cb48: jr $ra
    sp = sp + 0x10;                                             // 0x0057cb4c: addiu $sp, $sp, 0x10
}