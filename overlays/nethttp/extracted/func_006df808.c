void func_006df808() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006df808: addiu $sp, $sp, -0x20
    a3 = a0;                                                    // 0x006df80c: move $a3, $a0
    *(uint32_t*)(sp) = a1;                                      // 0x006df810: sw $a1, 0($sp)
    a0 = sp | 4;                                                // 0x006df814: ori $a0, $sp, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006df818: sd $ra, 0x10($sp)
    a1 = 4;                                                     // 0x006df81c: addiu $a1, $zero, 4
    v0 = *(uint8_t*)(sp);                                       // 0x006df820: lbu $v0, 0($sp)
    a2 = 3;                                                     // 0x006df824: addiu $a2, $zero, 3
    v1 = *(uint8_t*)((sp) + 1);                                 // 0x006df828: lbu $v1, 1($sp)
    t0 = *(uint8_t*)((sp) + 2);                                 // 0x006df82c: lbu $t0, 2($sp)
    v0 = v0 << 0x18;                                            // 0x006df830: sll $v0, $v0, 0x18
    v1 = v1 << 0x10;                                            // 0x006df834: sll $v1, $v1, 0x10
    t1 = *(uint8_t*)((sp) + 3);                                 // 0x006df838: lbu $t1, 3($sp)
    v0 = v0 | v1;                                               // 0x006df83c: or $v0, $v0, $v1
    t0 = t0 << 8;                                               // 0x006df840: sll $t0, $t0, 8
    v0 = v0 | t0;                                               // 0x006df844: or $v0, $v0, $t0
    v0 = v0 | t1;                                               // 0x006df848: or $v0, $v0, $t1
    func_006df910();  // 6df910                                 // 0x006df84c: jal 0x6df910
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006df850: sw $v0, 4($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006df854: ld $ra, 0x10($sp)
    return;                                                     // 0x006df858: jr $ra
    sp = sp + 0x20;                                             // 0x006df85c: addiu $sp, $sp, 0x20
}