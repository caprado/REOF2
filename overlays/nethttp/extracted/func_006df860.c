void func_006df860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006df860: addiu $sp, $sp, -0x20
    a1 = 3;                                                     // 0x006df864: addiu $a1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006df868: sd $ra, 0x10($sp)
    a2 = sp;                                                    // 0x006df86c: move $a2, $sp
    func_006df968();  // 6df968                                 // 0x006df870: jal 0x6df968
    a3 = 4;                                                     // 0x006df874: addiu $a3, $zero, 4
    if (v0 != 0) { a1 = -1; goto label_0x6df8a8; }              // 0x006df878: bnezl $v0, 0x6df8a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006df87c: addiu $a1, $zero, -1
    a0 = *(uint8_t*)(sp);                                       // 0x006df880: lbu $a0, 0($sp)
    v0 = *(uint8_t*)((sp) + 1);                                 // 0x006df884: lbu $v0, 1($sp)
    v1 = *(uint8_t*)((sp) + 2);                                 // 0x006df888: lbu $v1, 2($sp)
    a1 = a0 << 0x18;                                            // 0x006df88c: sll $a1, $a0, 0x18
    v0 = v0 << 0x10;                                            // 0x006df890: sll $v0, $v0, 0x10
    a0 = *(uint8_t*)((sp) + 3);                                 // 0x006df894: lbu $a0, 3($sp)
    a1 = a1 | v0;                                               // 0x006df898: or $a1, $a1, $v0
    v1 = v1 << 8;                                               // 0x006df89c: sll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006df8a0: or $a1, $a1, $v1
    a1 = a1 | a0;                                               // 0x006df8a4: or $a1, $a1, $a0
label_0x6df8a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006df8a8: ld $ra, 0x10($sp)
    v0 = a1;                                                    // 0x006df8ac: move $v0, $a1
    return;                                                     // 0x006df8b0: jr $ra
    sp = sp + 0x20;                                             // 0x006df8b4: addiu $sp, $sp, 0x20
}