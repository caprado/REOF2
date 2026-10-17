void func_006e6398() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e6398: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006e639c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e63a0: sd $ra, 0x40($sp)
    func_006ea668();  // 6ea668                                 // 0x006e63a4: jal 0x6ea668
    s0 = a0;                                                    // 0x006e63a8: move $s0, $a0
    v1 = *(uint8_t*)(s0);                                       // 0x006e63ac: lbu $v1, 0($s0)
    a2 = 0x300 << 16;                                           // 0x006e63b0: lui $a2, 0x300
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x006e63b4: lbu $v0, 1($s0)
    a0 = s0;                                                    // 0x006e63b8: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 2);                                 // 0x006e63bc: lbu $a1, 2($s0)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006e63c0: dsll $v1, $v1, 0x10
    v0 = v0 << 8;  // 64-bit                                    // 0x006e63c4: dsll $v0, $v0, 8
    v1 = v1 | a1;                                               // 0x006e63c8: or $v1, $v1, $a1
    v0 = v0 | a2;                                               // 0x006e63cc: or $v0, $v0, $a2
    v1 = v1 | v0;                                               // 0x006e63d0: or $v1, $v1, $v0
    func_006eae10();  // 6eae10                                 // 0x006e63d4: jal 0x6eae10
    *(uint64_t*)((sp) + 8) = v1;                                // 0x006e63d8: sd $v1, 8($sp)
    if (v0 != 0) goto label_0x6e63f0;                           // 0x006e63dc: bnez $v0, 0x6e63f0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e63e0: ld $ra, 0x40($sp)
    func_006e8760();  // 6e8760                                 // 0x006e63e4: jal 0x6e8760
    a0 = s0;                                                    // 0x006e63e8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e63ec: ld $ra, 0x40($sp)
label_0x6e63f0:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006e63f0: ld $s0, 0x30($sp)
    return;                                                     // 0x006e63f4: jr $ra
    sp = sp + 0x50;                                             // 0x006e63f8: addiu $sp, $sp, 0x50
}