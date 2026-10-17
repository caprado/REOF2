void func_006b5390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b5390: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x006b5394: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b5398: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b539c: move $s0, $a1
    a0 = s0;                                                    // 0x006b53a0: move $a0, $s0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b53a4: sd $ra, 0x18($sp)
    func_006bc9d8();  // 6bc9d8                                 // 0x006b53a8: jal 0x6bc9d8
    a1 = sp;                                                    // 0x006b53ac: move $a1, $sp
    a0 = 0;                                                     // 0x006b53b0: move $a0, $zero
    if (v0 == 0) goto label_0x6b53c8;                           // 0x006b53b4: beqz $v0, 0x6b53c8
    a1 = s0 + 0x14;                                             // 0x006b53b8: addiu $a1, $s0, 0x14
    goto label_0x6b53e8;                                        // 0x006b53bc: b 0x6b53e8
    v0 = 0;                                                     // 0x006b53c0: move $v0, $zero
    /* nop */                                                   // 0x006b53c4: nop 
label_0x6b53c8:
    v0 = *(int32_t*)(sp);                                       // 0x006b53c8: lw $v0, 0($sp)
    t3 = *(int32_t*)((v0) + 0x24);                              // 0x006b53cc: lw $t3, 0x24($v0)
    a2 = *(int32_t*)((v0) + 0x18);                              // 0x006b53d0: lw $a2, 0x18($v0)
    a3 = *(int32_t*)((v0) + 4);                                 // 0x006b53d4: lw $a3, 4($v0)
    t0 = *(int32_t*)((v0) + 0x1c);                              // 0x006b53d8: lw $t0, 0x1c($v0)
    t1 = *(int32_t*)((v0) + 0xc);                               // 0x006b53dc: lw $t1, 0xc($v0)
    func_006b2b98();  // 6b2b98                                 // 0x006b53e0: jal 0x6b2b98
    t2 = *(int32_t*)((v0) + 0x20);                              // 0x006b53e4: lw $t2, 0x20($v0)
label_0x6b53e8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b53e8: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b53ec: ld $ra, 0x18($sp)
    return;                                                     // 0x006b53f0: jr $ra
    sp = sp + 0x20;                                             // 0x006b53f4: addiu $sp, $sp, 0x20
}