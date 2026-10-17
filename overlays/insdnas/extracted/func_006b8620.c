void func_006b8620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b8620: addiu $sp, $sp, -0x30
    t0 = a3;                                                    // 0x006b8624: move $t0, $a3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b8628: sd $ra, 0x20($sp)
    v0 = 0;                                                     // 0x006b862c: move $v0, $zero
    if (t0 == 0) goto label_0x6b8660;                           // 0x006b8630: beqz $t0, 0x6b8660
    a3 = sp;                                                    // 0x006b8634: move $a3, $sp
    v0 = *(uint16_t*)(t0);                                      // 0x006b8638: lhu $v0, 0($t0)
    v1 = sp + 0x10;                                             // 0x006b863c: addiu $v1, $sp, 0x10
    t0 = *(uint8_t*)(t0);                                       // 0x006b8640: lbu $t0, 0($t0)
    t1 = 2;                                                     // 0x006b8644: addiu $t1, $zero, 2
    v0 = (unsigned)v0 >> 8;                                     // 0x006b8648: srl $v0, $v0, 8
    *(uint32_t*)(sp) = v1;                                      // 0x006b864c: sw $v1, 0($sp)
    *(uint8_t*)((sp) + 0x11) = t0;                              // 0x006b8650: sb $t0, 0x11($sp)
    *(uint8_t*)((sp) + 0x10) = v0;                              // 0x006b8654: sb $v0, 0x10($sp)
    func_006b8948();  // 6b8948                                 // 0x006b8658: jal 0x6b8948
    *(uint32_t*)((sp) + 4) = t1;                                // 0x006b865c: sw $t1, 4($sp)
label_0x6b8660:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b8660: ld $ra, 0x20($sp)
    return;                                                     // 0x006b8664: jr $ra
    sp = sp + 0x30;                                             // 0x006b8668: addiu $sp, $sp, 0x30
}