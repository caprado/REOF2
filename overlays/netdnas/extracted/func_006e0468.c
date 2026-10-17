void func_006e0468() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e0468: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006e046c: sd $ra, 0($sp)
    func_006e0230();  // 6e0230                                 // 0x006e0470: jal 0x6e0230
    /* nop */                                                   // 0x006e0474: nop 
    a0 = 0x6e << 16;                                            // 0x006e0478: lui $a0, 0x6e
    func_006e09c8();  // 6e09c8                                 // 0x006e047c: jal 0x6e09c8
    a0 = 0x006e0258;  // a0 + 0x258                             // 0x006e0480: addiu $a0, $a0, 0x258
    a0 = 0x6e << 16;                                            // 0x006e0484: lui $a0, 0x6e
    func_006e0ad0();  // 6e0ad0                                 // 0x006e0488: jal 0x6e0ad0
    a0 = 0x006e0308;  // a0 + 0x308                             // 0x006e048c: addiu $a0, $a0, 0x308
    a0 = 0x6e << 16;                                            // 0x006e0490: lui $a0, 0x6e
    func_006e0b28();  // 6e0b28                                 // 0x006e0494: jal 0x6e0b28
    a0 = 0x006e03b8;  // a0 + 0x3b8                             // 0x006e0498: addiu $a0, $a0, 0x3b8
    a0 = 0x6e << 16;                                            // 0x006e049c: lui $a0, 0x6e
    func_006e0b80();  // 6e0b80                                 // 0x006e04a0: jal 0x6e0b80
    a0 = 0x006e0418;  // a0 + 0x418                             // 0x006e04a4: addiu $a0, $a0, 0x418
    ra = *(int64_t*)(sp);                                       // 0x006e04a8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006e04ac: move $v0, $zero
    return;                                                     // 0x006e04b0: jr $ra
    sp = sp + 0x10;                                             // 0x006e04b4: addiu $sp, $sp, 0x10
}