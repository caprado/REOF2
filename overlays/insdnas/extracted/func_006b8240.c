void func_006b8240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x006b8240: lw $a3, 0xc($a0)
    a2 = *(uint8_t*)(a3);                                       // 0x006b8244: lbu $a2, 0($a3)
    v1 = ((unsigned)a2 < (unsigned)8) ? 1 : 0;                  // 0x006b8248: sltiu $v1, $a2, 8
    if (v1 == 0) goto label_0x6b82b0;                           // 0x006b824c: beqz $v1, 0x6b82b0
    v0 = 0x801;                                                 // 0x006b8250: addiu $v0, $zero, 0x801
    if (a2 == 0) goto label_0x6b8270;                           // 0x006b8254: beqz $a2, 0x6b8270
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006b8258: lw $v1, 0x10($a0)
    v0 = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x006b825c: sltiu $v0, $v1, 2
    if (v0 == 0) { v0 = 1; goto label_0x6b8274; }               // 0x006b8260: beqzl $v0, 0x6b8274
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8264: addiu $v0, $zero, 1
    return;                                                     // 0x006b8268: jr $ra
    v0 = 0x801;                                                 // 0x006b826c: addiu $v0, $zero, 0x801
label_0x6b8270:
    v0 = 1;                                                     // 0x006b8270: addiu $v0, $zero, 1
label_0x6b8274:
    if (v1 != v0) goto label_0x6b8290;                          // 0x006b8274: bne $v1, $v0, 0x6b8290
    v1 = a3 + 1;                                                // 0x006b8278: addiu $v1, $a3, 1
    *(uint32_t*)((a1) + 8) = 0;                                 // 0x006b827c: sw $zero, 8($a1)
    *(uint32_t*)(a1) = 0;                                       // 0x006b8280: sw $zero, 0($a1)
    goto label_0x6b82ac;                                        // 0x006b8284: b 0x6b82ac
    *(uint32_t*)((a1) + 4) = 0;                                 // 0x006b8288: sw $zero, 4($a1)
    /* nop */                                                   // 0x006b828c: nop 
label_0x6b8290:
    *(uint32_t*)(a1) = v1;                                      // 0x006b8290: sw $v1, 0($a1)
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x006b8294: lw $v0, 0x10($a0)
    v0 = v0 + -1;                                               // 0x006b8298: addiu $v0, $v0, -1
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006b829c: sw $v0, 4($a1)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006b82a0: lw $v1, 0xc($a0)
    v0 = *(uint8_t*)(v1);                                       // 0x006b82a4: lbu $v0, 0($v1)
    *(uint32_t*)((a1) + 8) = v0;                                // 0x006b82a8: sw $v0, 8($a1)
label_0x6b82ac:
    v0 = 0;                                                     // 0x006b82ac: move $v0, $zero
label_0x6b82b0:
    return;                                                     // 0x006b82b0: jr $ra
}