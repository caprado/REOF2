void func_006e08b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e08b8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e08bc: sd $s0, 0x10($sp)
    a1 = sp | 4;                                                // 0x006e08c0: ori $a1, $sp, 4
    s0 = a0;                                                    // 0x006e08c4: move $s0, $a0
    a2 = sp | 8;                                                // 0x006e08c8: ori $a2, $sp, 8
    a0 = sp;                                                    // 0x006e08cc: move $a0, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e08d0: sd $ra, 0x20($sp)
    func_006e0850();  // 6e0850                                 // 0x006e08d4: jal 0x6e0850
    a3 = sp | 0xc;                                              // 0x006e08d8: ori $a3, $sp, 0xc
    if (v0 != 0) goto label_0x6e090c;                           // 0x006e08dc: bnez $v0, 0x6e090c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e08e0: ld $ra, 0x20($sp)
    a3 = *(int32_t*)((sp) + 4);                                 // 0x006e08e4: lw $a3, 4($sp)
    a1 = 0x75 << 16;                                            // 0x006e08e8: lui $a1, 0x75
    t0 = *(int32_t*)((sp) + 8);                                 // 0x006e08ec: lw $t0, 8($sp)
    a0 = s0;                                                    // 0x006e08f0: move $a0, $s0
    t1 = *(int32_t*)((sp) + 0xc);                               // 0x006e08f4: lw $t1, 0xc($sp)
    a1 = 0x0074d768;  // a1 + -0x2898                           // 0x006e08f8: addiu $a1, $a1, -0x2898
    func_006c0e60();  // 6c0e60                                 // 0x006e08fc: jal 0x6c0e60
    a2 = *(int32_t*)(sp);                                       // 0x006e0900: lw $a2, 0($sp)
    v0 = 0;                                                     // 0x006e0904: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e0908: ld $ra, 0x20($sp)
label_0x6e090c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e090c: ld $s0, 0x10($sp)
    return;                                                     // 0x006e0910: jr $ra
    sp = sp + 0x30;                                             // 0x006e0914: addiu $sp, $sp, 0x30
}