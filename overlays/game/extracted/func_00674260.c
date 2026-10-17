void func_00674260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00674260: addiu $sp, $sp, -0x10
    v0 = 4;                                                     // 0x00674264: addiu $v0, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00674268: sd $ra, 0($sp)
    a2 = *(int32_t*)(a0);                                       // 0x0067426c: lw $a2, 0($a0)
    if (a2 != v0) goto label_0x674280;                          // 0x00674270: bne $a2, $v0, 0x674280
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00674274: lw $v1, 4($a0)
    at = 0x49 << 16;                                            // 0x00674278: lui $at, 0x49
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0067427c: lbu $a2, 0x12bd($at)
label_0x674280:
    a1 = v1 & 0xffff;                                           // 0x00674280: andi $a1, $v1, 0xffff
    v0 = a2 << 4;                                               // 0x00674284: sll $v0, $a2, 4
    v1 = v0 + a2;                                               // 0x00674288: addu $v1, $v0, $a2
    v0 = 0x48 << 16;                                            // 0x0067428c: lui $v0, 0x48
    v1 = v1 << 8;                                               // 0x00674290: sll $v1, $v1, 8
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00674294: addiu $v0, $v0, -0x42d0
    func_005890f0();  // 5890f0                                 // 0x00674298: jal 0x5890f0
    a0 = v0 + v1;                                               // 0x0067429c: addu $a0, $v0, $v1
    ra = *(int64_t*)(sp);                                       // 0x006742a0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006742a4: move $v0, $zero
    return;                                                     // 0x006742a8: jr $ra
    sp = sp + 0x10;                                             // 0x006742ac: addiu $sp, $sp, 0x10
}