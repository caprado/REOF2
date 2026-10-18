/** @category game/state @status complete @author caprado */
void func_005c65b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c65b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c65b4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c65b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c65bc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c65c0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005c65c4: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x005c65c8: move $s1, $zero
    s0 = 0;                                                     // 0x005c65cc: move $s0, $zero
    v0 = s2 + s1;                                               // 0x005c65d0: addu $v0, $s2, $s1
label_0x5c65d4:
    a0 = *(uint8_t*)((v0) + 0xc94);                             // 0x005c65d4: lbu $a0, 0xc94($v0)
    if (a0 == 0) goto label_0x5c65f8;                           // 0x005c65d8: beqz $a0, 0x5c65f8
    a1 = 2 << 16;                                               // 0x005c65dc: lui $a1, 2
    func_00588d30();  // 588d30                                 // 0x005c65e0: jal 0x588d30
    /* nop */                                                   // 0x005c65e4: nop 
    a0 = 2;                                                     // 0x005c65e8: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x005c65ec: addiu $v1, $zero, 1
    if (v0 == 0) a0 = v1;                                       // 0x005c65f0: movz $a0, $v1, $v0
    s0 = s0 + a0;                                               // 0x005c65f4: addu $s0, $s0, $a0
label_0x5c65f8:
    s1 = s1 + 1;                                                // 0x005c65f8: addiu $s1, $s1, 1
    v0 = ((unsigned)s1 < (unsigned)4) ? 1 : 0;                  // 0x005c65fc: sltiu $v0, $s1, 4
    if (v0 != 0) goto label_0x5c65d4;                           // 0x005c6600: bnez $v0, 0x5c65d4
    v0 = s2 + s1;                                               // 0x005c6604: addu $v0, $s2, $s1
    v0 = 4;                                                     // 0x005c6608: addiu $v0, $zero, 4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c660c: ld $ra, 0x30($sp)
    v0 = v0 - s0;                                               // 0x005c6610: subu $v0, $v0, $s0
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c6614: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c6618: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c661c: lq $s0, 0($sp)
    return;                                                     // 0x005c6620: jr $ra
    sp = sp + 0x40;                                             // 0x005c6624: addiu $sp, $sp, 0x40
}