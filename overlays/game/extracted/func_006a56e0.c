void func_006a56e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006a56e0: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x006a56e4: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x006a56e8: sd $ra, 0($sp)
    v1 = 0x23;                                                  // 0x006a56ec: addiu $v1, $zero, 0x23
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x006a56f0: lhu $a1, 0x37ba($at)
    if (a1 == v1) goto label_0x6a5750;                          // 0x006a56f4: beq $a1, $v1, 0x6a5750
    v1 = 0x1c;                                                  // 0x006a56f8: addiu $v1, $zero, 0x1c
    if (a1 == v1) goto label_0x6a5740;                          // 0x006a56fc: beq $a1, $v1, 0x6a5740
    /* nop */                                                   // 0x006a5700: nop 
    v1 = 2;                                                     // 0x006a5704: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6a5730;                          // 0x006a5708: beq $a1, $v1, 0x6a5730
    v1 = 1;                                                     // 0x006a570c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a5720;                          // 0x006a5710: beq $a1, $v1, 0x6a5720
    /* nop */                                                   // 0x006a5714: nop 
    goto label_0x6a5774;                                        // 0x006a5718: b 0x6a5774
    ra = *(int64_t*)(sp);                                       // 0x006a571c: ld $ra, 0($sp)
label_0x6a5720:
    func_006a5780();  // 6a5780                                 // 0x006a5720: jal 0x6a5780
    /* nop */                                                   // 0x006a5724: nop 
    goto label_0x6a5770;                                        // 0x006a5728: b 0x6a5770
    /* nop */                                                   // 0x006a572c: nop 
label_0x6a5730:
    func_006a5780();  // 6a5780                                 // 0x006a5730: jal 0x6a5780
    /* nop */                                                   // 0x006a5734: nop 
    goto label_0x6a5770;                                        // 0x006a5738: b 0x6a5770
    /* nop */                                                   // 0x006a573c: nop 
label_0x6a5740:
    func_006a5780();  // 6a5780                                 // 0x006a5740: jal 0x6a5780
    /* nop */                                                   // 0x006a5744: nop 
    goto label_0x6a5770;                                        // 0x006a5748: b 0x6a5770
    /* nop */                                                   // 0x006a574c: nop 
label_0x6a5750:
    a1 = *(uint16_t*)((a0) + 0xbc8);                            // 0x006a5750: lhu $a1, 0xbc8($a0)
    v1 = 0x84;                                                  // 0x006a5754: addiu $v1, $zero, 0x84
    if (a1 == v1) goto label_0x6a5768;                          // 0x006a5758: beq $a1, $v1, 0x6a5768
    v1 = 0x26;                                                  // 0x006a575c: addiu $v1, $zero, 0x26
    if (a1 != v1) goto label_0x6a5770;                          // 0x006a5760: bne $a1, $v1, 0x6a5770
    /* nop */                                                   // 0x006a5764: nop 
label_0x6a5768:
    func_006a5780();  // 6a5780                                 // 0x006a5768: jal 0x6a5780
    /* nop */                                                   // 0x006a576c: nop 
label_0x6a5770:
    ra = *(int64_t*)(sp);                                       // 0x006a5770: ld $ra, 0($sp)
label_0x6a5774:
    return;                                                     // 0x006a5774: jr $ra
    sp = sp + 0x10;                                             // 0x006a5778: addiu $sp, $sp, 0x10
}