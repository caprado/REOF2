void func_0068c460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0068c460: andi $v1, $a0, 0xff
    sp = sp + -0x10;                                            // 0x0068c464: addiu $sp, $sp, -0x10
    a0 = v1 << 6;                                               // 0x0068c468: sll $a0, $v1, 6
    *(uint64_t*)(sp) = ra;                                      // 0x0068c46c: sd $ra, 0($sp)
    v1 = 0x39 << 16;                                            // 0x0068c470: lui $v1, 0x39
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0068c474: addiu $v1, $v1, 0x6e10
    a0 = v1 + a0;                                               // 0x0068c478: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x0068c47c: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x68c4d8;                           // 0x0068c480: beqz $v1, 0x68c4d8
    /* nop */                                                   // 0x0068c484: nop 
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x0068c488: lw $v1, 0x20($a0)
    v0 = -0x83;                                                 // 0x0068c48c: addiu $v0, $zero, -0x83
    v0 = v1 & v0;                                               // 0x0068c490: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0x20) = v0;                             // 0x0068c494: sw $v0, 0x20($a0)
    *(uint8_t*)((a0) + 0x1b) = 0;                               // 0x0068c498: sb $zero, 0x1b($a0)
    *(uint8_t*)((a0) + 0x1c) = 0;                               // 0x0068c49c: sb $zero, 0x1c($a0)
    *(uint8_t*)((a0) + 0x27) = 0;                               // 0x0068c4a0: sb $zero, 0x27($a0)
    *(uint8_t*)((a0) + 0x28) = 0;                               // 0x0068c4a4: sb $zero, 0x28($a0)
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x0068c4a8: lw $v0, 0x20($a0)
    v0 = v0 & 1;                                                // 0x0068c4ac: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x68c4d0;                           // 0x0068c4b0: beqz $v0, 0x68c4d0
    at = 0x31 << 16;                                            // 0x0068c4b4: lui $at, 0x31
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x0068c4b8: lbu $v1, 1($a0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0068c4bc: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x68c4d0;                          // 0x0068c4c0: bne $v1, $v0, 0x68c4d0
    /* nop */                                                   // 0x0068c4c4: nop 
    func_00688950();  // 688950                                 // 0x0068c4c8: jal 0x688950
    /* nop */                                                   // 0x0068c4cc: nop 
label_0x68c4d0:
    func_0068a3b0();  // 68a3b0                                 // 0x0068c4d0: jal 0x68a3b0
    /* nop */                                                   // 0x0068c4d4: nop 
label_0x68c4d8:
    ra = *(int64_t*)(sp);                                       // 0x0068c4d8: ld $ra, 0($sp)
    return;                                                     // 0x0068c4dc: jr $ra
    sp = sp + 0x10;                                             // 0x0068c4e0: addiu $sp, $sp, 0x10
}