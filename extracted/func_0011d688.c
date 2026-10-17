/** @category ps2-kernel-not-needed @status complete @author caprado */
void func_0011d688() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0011d688: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0011d68c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0011d690: sd $ra, 0x20($sp)
    func_00114390();  // 114390                                 // 0x0011d694: jal 0x114390
    a0 = sp;                                                    // 0x0011d698: move $a0, $sp
    v1 = *(int32_t*)(sp);                                       // 0x0011d69c: lw $v1, 0($sp)
    v0 = 0xffff << 16;                                          // 0x0011d6a0: lui $v0, 0xffff
    v0 = 0xffff1fff;  // v0 | 0x1fff                            // 0x0011d6a4: ori $v0, $v0, 0x1fff
    s0 = sp + 4;                                                // 0x0011d6a8: addiu $s0, $sp, 4
    v1 = v1 & v0;                                               // 0x0011d6ac: and $v1, $v1, $v0
    a0 = s0;                                                    // 0x0011d6b0: move $a0, $s0
    v1 = v1 | 0x2000;                                           // 0x0011d6b4: ori $v1, $v1, 0x2000
    func_00114380();  // 114380                                 // 0x0011d6b8: jal 0x114380
    *(uint32_t*)((sp) + 4) = v1;                                // 0x0011d6bc: sw $v1, 4($sp)
    func_00114390();  // 114390                                 // 0x0011d6c0: jal 0x114390
    a0 = s0;                                                    // 0x0011d6c4: move $a0, $s0
    func_00114380();  // 114380                                 // 0x0011d6c8: jal 0x114380
    a0 = sp;                                                    // 0x0011d6cc: move $a0, $sp
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0011d6d0: lw $v0, 4($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0011d6d4: ld $ra, 0x20($sp)
    v0 = (unsigned)v0 >> 0xd;                                   // 0x0011d6d8: srl $v0, $v0, 0xd
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0011d6dc: ld $s0, 0x10($sp)
    v0 = v0 & 7;                                                // 0x0011d6e0: andi $v0, $v0, 7
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0011d6e4: sltiu $v0, $v0, 1
    return;                                                     // 0x0011d6e8: jr $ra
    sp = sp + 0x30;                                             // 0x0011d6ec: addiu $sp, $sp, 0x30
}