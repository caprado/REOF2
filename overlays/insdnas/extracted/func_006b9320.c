void func_006b9320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b9320: addiu $sp, $sp, -0x20
    v1 = a3;                                                    // 0x006b9324: move $v1, $a3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b9328: sd $ra, 0x10($sp)
    v0 = 0;                                                     // 0x006b932c: move $v0, $zero
    if (v1 == 0) goto label_0x6b935c;                           // 0x006b9330: beqz $v1, 0x6b935c
    a3 = sp;                                                    // 0x006b9334: move $a3, $sp
    v0 = *(int32_t*)(v1);                                       // 0x006b9338: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x6b9350;                           // 0x006b933c: beqz $v0, 0x6b9350
    v0 = 0xff;                                                  // 0x006b9340: addiu $v0, $zero, 0xff
    goto label_0x6b9354;                                        // 0x006b9344: b 0x6b9354
    *(uint8_t*)(sp) = v0;                                       // 0x006b9348: sb $v0, 0($sp)
    /* nop */                                                   // 0x006b934c: nop 
label_0x6b9350:
    *(uint8_t*)(sp) = 0;                                        // 0x006b9350: sb $zero, 0($sp)
label_0x6b9354:
    func_006b6ed8();  // 6b6ed8                                 // 0x006b9354: jal 0x6b6ed8
    t0 = 1;                                                     // 0x006b9358: addiu $t0, $zero, 1
label_0x6b935c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b935c: ld $ra, 0x10($sp)
    return;                                                     // 0x006b9360: jr $ra
    sp = sp + 0x20;                                             // 0x006b9364: addiu $sp, $sp, 0x20
}