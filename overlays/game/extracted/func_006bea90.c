void func_006bea90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bea90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bea94: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bea98: sq $s1, 0x10($sp)
    s1 = 0x76 << 16;                                            // 0x006bea9c: lui $s1, 0x76
    *(vec128_t*)(sp) = s0;                                      // 0x006beaa0: sq $s0, 0($sp)
    func_006be9d0();  // 6be9d0                                 // 0x006beaa4: jal 0x6be9d0
    s1 = 0x00767250;  // s1 + 0x7250                            // 0x006beaa8: addiu $s1, $s1, 0x7250
    v1 = 1;                                                     // 0x006beaac: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6beb2c;                          // 0x006beab0: beq $v0, $v1, 0x6beb2c
    /* nop */                                                   // 0x006beab4: nop 
    func_006bd210();  // 6bd210                                 // 0x006beab8: jal 0x6bd210
    /* nop */                                                   // 0x006beabc: nop 
    s0 = 0;                                                     // 0x006beac0: move $s0, $zero
label_0x6beac4:
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006beac4: lw $a0, -0x5ec4($gp)
    v1 = 0xff;                                                  // 0x006beac8: addiu $v1, $zero, 0xff
    a1 = a0 + s0;                                               // 0x006beacc: addu $a1, $a0, $s0
    a1 = *(uint8_t*)((a1) + 0x14);                              // 0x006bead0: lbu $a1, 0x14($a1)
    if (a1 == v1) goto label_0x6beae4;                          // 0x006bead4: beq $a1, $v1, 0x6beae4
    a2 = 0;                                                     // 0x006bead8: move $a2, $zero
    func_006bd3c0();  // 6bd3c0                                 // 0x006beadc: jal 0x6bd3c0
    /* nop */                                                   // 0x006beae0: nop 
label_0x6beae4:
    s0 = s0 + 1;                                                // 0x006beae4: addiu $s0, $s0, 1
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x006beae8: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x6beac4;                           // 0x006beaec: bnez $v1, 0x6beac4
    /* nop */                                                   // 0x006beaf0: nop 
    a0 = *(uint8_t*)(s1);                                       // 0x006beaf4: lbu $a0, 0($s1)
    v1 = 1;                                                     // 0x006beaf8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6beb1c;                          // 0x006beafc: beq $a0, $v1, 0x6beb1c
    /* nop */                                                   // 0x006beb00: nop 
    if (a0 == 0) goto label_0x6beb14;                           // 0x006beb04: beqz $a0, 0x6beb14
    /* nop */                                                   // 0x006beb08: nop 
    goto label_0x6beb20;                                        // 0x006beb0c: b 0x6beb20
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006beb10: lw $a0, -0x5ec4($gp)
label_0x6beb14:
    func_006c17d0();  // 6c17d0                                 // 0x006beb14: jal 0x6c17d0
    /* nop */                                                   // 0x006beb18: nop 
label_0x6beb1c:
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006beb1c: lw $a0, -0x5ec4($gp)
label_0x6beb20:
    v1 = *(uint16_t*)((a0) + 6);                                // 0x006beb20: lhu $v1, 6($a0)
    v1 = v1 + 0x100;                                            // 0x006beb24: addiu $v1, $v1, 0x100
    *(uint16_t*)((a0) + 6) = v1;                                // 0x006beb28: sh $v1, 6($a0)
label_0x6beb2c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006beb2c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006beb30: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006beb34: lq $s0, 0($sp)
    return;                                                     // 0x006beb38: jr $ra
    sp = sp + 0x30;                                             // 0x006beb3c: addiu $sp, $sp, 0x30
}