void func_006b8468() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b8468: addiu $sp, $sp, -0x40
    a2 = 8;                                                     // 0x006b846c: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006b8470: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b8474: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006b8478: move $s1, $a0
    s0 = a1;                                                    // 0x006b847c: move $s0, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b8480: sd $ra, 0x30($sp)
    a0 = sp;                                                    // 0x006b8484: move $a0, $sp
    func_006b9518();  // 6b9518                                 // 0x006b8488: jal 0x6b9518
    a1 = s0 + 0x10;                                             // 0x006b848c: addiu $a1, $s0, 0x10
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006b8490: lw $v0, 0x10($s0)
    v0 = (unsigned)v0 >> 3;                                     // 0x006b8494: srl $v0, $v0, 3
    a2 = v0 & 0x3f;                                             // 0x006b8498: andi $a2, $v0, 0x3f
    v1 = ((unsigned)a2 < (unsigned)0x38) ? 1 : 0;               // 0x006b849c: sltiu $v1, $a2, 0x38
    if (v1 == 0) goto label_0x6b84ac;                           // 0x006b84a0: beqz $v1, 0x6b84ac
    v0 = 0x78;                                                  // 0x006b84a4: addiu $v0, $zero, 0x78
    v0 = 0x38;                                                  // 0x006b84a8: addiu $v0, $zero, 0x38
label_0x6b84ac:
    a2 = v0 - a2;                                               // 0x006b84ac: subu $a2, $v0, $a2
    a1 = 0x70 << 16;                                            // 0x006b84b0: lui $a1, 0x70
    a0 = s0;                                                    // 0x006b84b4: move $a0, $s0
    func_006b8378();  // 6b8378                                 // 0x006b84b8: jal 0x6b8378
    a1 = 0x007041a8;  // a1 + 0x41a8                            // 0x006b84bc: addiu $a1, $a1, 0x41a8
    a0 = s0;                                                    // 0x006b84c0: move $a0, $s0
    a1 = sp;                                                    // 0x006b84c4: move $a1, $sp
    func_006b8378();  // 6b8378                                 // 0x006b84c8: jal 0x6b8378
    a2 = 8;                                                     // 0x006b84cc: addiu $a2, $zero, 8
    a0 = s1;                                                    // 0x006b84d0: move $a0, $s1
    a1 = s0;                                                    // 0x006b84d4: move $a1, $s0
    func_006b9518();  // 6b9518                                 // 0x006b84d8: jal 0x6b9518
    a2 = 0x10;                                                  // 0x006b84dc: addiu $a2, $zero, 0x10
    a0 = s0;                                                    // 0x006b84e0: move $a0, $s0
    a1 = 0;                                                     // 0x006b84e4: move $a1, $zero
    func_006b9600();  // 6b9600                                 // 0x006b84e8: jal 0x6b9600
    a2 = 0x58;                                                  // 0x006b84ec: addiu $a2, $zero, 0x58
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b84f0: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006b84f4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b84f8: ld $s0, 0x10($sp)
    return;                                                     // 0x006b84fc: jr $ra
    sp = sp + 0x40;                                             // 0x006b8500: addiu $sp, $sp, 0x40
}