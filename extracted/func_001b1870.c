/** @category game/entity @status complete @author caprado */
void func_001b1870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001b1870: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001b1874: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001b1878: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001b187c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001b1880: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b1884: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001b1888: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x001b188c: sq $s0, 0($sp)
    goto label_0x1b18b8;                                        // 0x001b1890: b 0x1b18b8
    s1 = a1 + a2;                                               // 0x001b1894: addu $s1, $a1, $a2
label_0x1b1898:
    s0 = s3 + v1;                                               // 0x001b1898: addu $s0, $s3, $v1
    a0 = *(uint16_t*)(s0);                                      // 0x001b189c: lhu $a0, 0($s0)
    if (a0 == 0) goto label_0x1b18b4;                           // 0x001b18a0: beqz $a0, 0x1b18b4
    /* nop */                                                   // 0x001b18a4: nop 
    func_00192350();  // 192350                                 // 0x001b18a8: jal 0x192350
    /* nop */                                                   // 0x001b18ac: nop 
    *(uint16_t*)(s0) = 0;                                       // 0x001b18b0: sh $zero, 0($s0)
label_0x1b18b4:
    s2 = s2 + 1;                                                // 0x001b18b4: addiu $s2, $s2, 1
label_0x1b18b8:
    v1 = (s2 < s1) ? 1 : 0;                                     // 0x001b18b8: slt $v1, $s2, $s1
    if (v1 != 0) goto label_0x1b1898;                           // 0x001b18bc: bnez $v1, 0x1b1898
    v1 = s2 << 1;                                               // 0x001b18c0: sll $v1, $s2, 1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001b18c4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001b18c8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001b18cc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b18d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b18d4: lq $s0, 0($sp)
    return;                                                     // 0x001b18d8: jr $ra
    sp = sp + 0x50;                                             // 0x001b18dc: addiu $sp, $sp, 0x50
}