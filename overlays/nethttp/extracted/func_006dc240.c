void func_006dc240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006dc240: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006dc244: sd $ra, 0($sp)
    func_006def58();  // 6def58                                 // 0x006dc248: jal 0x6def58
    a0 = 0x10;                                                  // 0x006dc24c: addiu $a0, $zero, 0x10
    a0 = v0;                                                    // 0x006dc250: move $a0, $v0
    if (a0 == 0) goto label_0x6dc27c;                           // 0x006dc254: beqz $a0, 0x6dc27c
    v0 = 0;                                                     // 0x006dc258: move $v0, $zero
    v0 = 0x70 << 16;                                            // 0x006dc25c: lui $v0, 0x70
    v1 = 1;                                                     // 0x006dc260: addiu $v1, $zero, 1
    v0 = 0x00707548;  // v0 + 0x7548                            // 0x006dc264: addiu $v0, $v0, 0x7548
    *(uint32_t*)((a0) + 0xc) = v1;                              // 0x006dc268: sw $v1, 0xc($a0)
    *(uint32_t*)(a0) = v0;                                      // 0x006dc26c: sw $v0, 0($a0)
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x006dc270: sw $zero, 4($a0)
    v0 = a0;                                                    // 0x006dc274: move $v0, $a0
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x006dc278: sw $zero, 8($a0)
label_0x6dc27c:
    ra = *(int64_t*)(sp);                                       // 0x006dc27c: ld $ra, 0($sp)
    return;                                                     // 0x006dc280: jr $ra
    sp = sp + 0x10;                                             // 0x006dc284: addiu $sp, $sp, 0x10
}