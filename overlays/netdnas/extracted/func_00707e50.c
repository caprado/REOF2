void func_00707e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00707e50: addiu $sp, $sp, -0x20
    v1 = a3;                                                    // 0x00707e54: move $v1, $a3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00707e58: sd $ra, 0x10($sp)
    v0 = 0;                                                     // 0x00707e5c: move $v0, $zero
    if (v1 == 0) goto label_0x707e8c;                           // 0x00707e60: beqz $v1, 0x707e8c
    a3 = sp;                                                    // 0x00707e64: move $a3, $sp
    v0 = *(int32_t*)(v1);                                       // 0x00707e68: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x707e80;                           // 0x00707e6c: beqz $v0, 0x707e80
    v0 = 0xff;                                                  // 0x00707e70: addiu $v0, $zero, 0xff
    goto label_0x707e84;                                        // 0x00707e74: b 0x707e84
    *(uint8_t*)(sp) = v0;                                       // 0x00707e78: sb $v0, 0($sp)
    /* nop */                                                   // 0x00707e7c: nop 
label_0x707e80:
    *(uint8_t*)(sp) = 0;                                        // 0x00707e80: sb $zero, 0($sp)
label_0x707e84:
    func_00705a08();  // 705a08                                 // 0x00707e84: jal 0x705a08
    t0 = 1;                                                     // 0x00707e88: addiu $t0, $zero, 1
label_0x707e8c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00707e8c: ld $ra, 0x10($sp)
    return;                                                     // 0x00707e90: jr $ra
    sp = sp + 0x20;                                             // 0x00707e94: addiu $sp, $sp, 0x20
}