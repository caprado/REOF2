void func_001c1180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001c1180: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001c1184: sd $ra, 0x10($sp)
    func_001c0f20();  // 1c0f20                                 // 0x001c1188: jal 0x1c0f20
    /* nop */                                                   // 0x001c118c: nop 
    if (v0 == 0) goto label_0x1c11a0;                           // 0x001c1190: beqz $v0, 0x1c11a0
    v0 = 0x22 << 16;                                            // 0x001c1194: lui $v0, 0x22
    goto label_0x1c11dc;                                        // 0x001c1198: b 0x1c11dc
    v0 = *(uint8_t*)((v0) + -0x2f69);                           // 0x001c119c: lbu $v0, -0x2f69($v0)
label_0x1c11a0:
    func_00114390();  // 114390                                 // 0x001c11a0: jal 0x114390
    a0 = sp;                                                    // 0x001c11a4: move $a0, $sp
    v0 = *(int32_t*)(sp);                                       // 0x001c11a8: lw $v0, 0($sp)
    v0 = (unsigned)v0 >> 0xd;                                   // 0x001c11ac: srl $v0, $v0, 0xd
    v0 = v0 & 7;                                                // 0x001c11b0: andi $v0, $v0, 7
    if (v0 != 0) goto label_0x1c11c4;                           // 0x001c11b4: bnez $v0, 0x1c11c4
    a0 = sp | 4;                                                // 0x001c11b8: ori $a0, $sp, 4
    goto label_0x1c11dc;                                        // 0x001c11bc: b 0x1c11dc
    v0 = 0;                                                     // 0x001c11c0: move $v0, $zero
label_0x1c11c4:
    a1 = 1;                                                     // 0x001c11c4: addiu $a1, $zero, 1
    func_001145f0();  // 1145f0                                 // 0x001c11c8: jal 0x1145f0
    a2 = 1;                                                     // 0x001c11cc: addiu $a2, $zero, 1
    v1 = *(uint8_t*)((sp) + 4);                                 // 0x001c11d0: lbu $v1, 4($sp)
    v1 = (unsigned)v1 >> 5;                                     // 0x001c11d4: srl $v1, $v1, 5
    v0 = v1 & 1;                                                // 0x001c11d8: andi $v0, $v1, 1
label_0x1c11dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001c11dc: ld $ra, 0x10($sp)
    return;                                                     // 0x001c11e0: jr $ra
    sp = sp + 0x20;                                             // 0x001c11e4: addiu $sp, $sp, 0x20
}