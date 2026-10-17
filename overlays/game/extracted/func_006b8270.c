void func_006b8270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x76 << 16;                                            // 0x006b8270: lui $at, 0x76
    a2 = 0x76 << 16;                                            // 0x006b8274: lui $a2, 0x76
    a3 = g_00767188;  // Global at 0x00767188                   // 0x006b8278: lw $a3, 0x7188($at)
    a2 = 0x00767110;  // a2 + 0x7110                            // 0x006b827c: addiu $a2, $a2, 0x7110
    t0 = 0;                                                     // 0x006b8280: move $t0, $zero
    goto label_0x6b82a4;                                        // 0x006b8284: b 0x6b82a4
    a1 = 0xf;                                                   // 0x006b8288: addiu $a1, $zero, 0xf
label_0x6b828c:
    v1 = *(uint8_t*)((a3) + 0x40);                              // 0x006b828c: lbu $v1, 0x40($a3)
    *(uint8_t*)(a0) = v1;                                       // 0x006b8290: sb $v1, 0($a0)
    if (t0 == a1) goto label_0x6b82b4;                          // 0x006b8294: beq $t0, $a1, 0x6b82b4
    a0 = a0 + 1;                                                // 0x006b8298: addiu $a0, $a0, 1
    t0 = t0 + 1;                                                // 0x006b829c: addiu $t0, $t0, 1
    a3 = a3 + 0x5c;                                             // 0x006b82a0: addiu $a3, $a3, 0x5c
label_0x6b82a4:
    v1 = *(int32_t*)((a2) + 0x6c);                              // 0x006b82a4: lw $v1, 0x6c($a2)
    v1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006b82a8: sltu $v1, $t0, $v1
    if (v1 != 0) goto label_0x6b828c;                           // 0x006b82ac: bnez $v1, 0x6b828c
    /* nop */                                                   // 0x006b82b0: nop 
label_0x6b82b4:
    return;                                                     // 0x006b82b4: jr $ra
}