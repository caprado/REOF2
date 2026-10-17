void func_006beed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 2;                                               // 0x006beed0: sll $v0, $a0, 2
    v1 = 0x74 << 16;                                            // 0x006beed4: lui $v1, 0x74
    v0 = v0 + a0;                                               // 0x006beed8: addu $v0, $v0, $a0
    v1 = 0x00740a40;  // v1 + 0xa40                             // 0x006beedc: addiu $v1, $v1, 0xa40
    a0 = v0 << 1;                                               // 0x006beee0: sll $a0, $v0, 1
    a1 = 1;                                                     // 0x006beee4: addiu $a1, $zero, 1
    v0 = 0;                                                     // 0x006beee8: move $v0, $zero
    a2 = v1 + a0;                                               // 0x006beeec: addu $a2, $v1, $a0
    a0 = -1;                                                    // 0x006beef0: addiu $a0, $zero, -1
label_0x6beef4:
    v1 = *(int16_t*)(a2);                                       // 0x006beef4: lh $v1, 0($a2)
    if (v1 == a0) goto label_0x6bef04;                          // 0x006beef8: beq $v1, $a0, 0x6bef04
    /* nop */                                                   // 0x006beefc: nop 
    v0 = v0 + 1;                                                // 0x006bef00: addiu $v0, $v0, 1
label_0x6bef04:
    a1 = a1 + 1;                                                // 0x006bef04: addiu $a1, $a1, 1
    v1 = (a1 < 5) ? 1 : 0;                                      // 0x006bef08: slti $v1, $a1, 5
    if (v1 != 0) goto label_0x6beef4;                           // 0x006bef0c: bnez $v1, 0x6beef4
    a2 = a2 + 2;                                                // 0x006bef10: addiu $a2, $a2, 2
    return;                                                     // 0x006bef14: jr $ra
}