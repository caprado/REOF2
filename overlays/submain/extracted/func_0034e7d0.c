void func_0034e7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0034e7d0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0034e7d4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0034e7d8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034e7dc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034e7e0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034e7e4: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x0034e7e8: jal 0x1afb10
    s0 = a0;                                                    // 0x0034e7ec: move $s0, $a0
    at = 0x31 << 16;                                            // 0x0034e7f0: lui $at, 0x31
    a0 = 0x36 << 16;                                            // 0x0034e7f4: lui $a0, 0x36
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x0034e7f8: lhu $a1, 0x37ba($at)
    a0 = 0x0035b610;  // a0 + -0x49f0                           // 0x0034e7fc: addiu $a0, $a0, -0x49f0
    v1 = 0x36 << 16;                                            // 0x0034e800: lui $v1, 0x36
    s1 = s0 & 0xffff;                                           // 0x0034e804: andi $s1, $s0, 0xffff
    v1 = 0x0035b644;  // v1 + -0x49bc                           // 0x0034e808: addiu $v1, $v1, -0x49bc
    a0 = a0 + a1;                                               // 0x0034e80c: addu $a0, $a0, $a1
    a0 = *(int8_t*)(a0);                                        // 0x0034e810: lb $a0, 0($a0)
    a0 = a0 << 3;                                               // 0x0034e814: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x0034e818: addu $v1, $v1, $a0
    s3 = *(int32_t*)(v1);                                       // 0x0034e81c: lw $s3, 0($v1)
    goto label_0x34e878;                                        // 0x0034e820: b 0x34e878
    s2 = 0;                                                     // 0x0034e824: move $s2, $zero
label_0x34e828:
    v1 = v1 + 0x1f10;                                           // 0x0034e828: addiu $v1, $v1, 0x1f10
    s0 = v1 + s2;                                               // 0x0034e82c: addu $s0, $v1, $s2
    v1 = *(int8_t*)(s0);                                        // 0x0034e830: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x34e870;                           // 0x0034e834: bnez $v1, 0x34e870
    v1 = 1;                                                     // 0x0034e838: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x34e84c;                          // 0x0034e83c: beq $a0, $v1, 0x34e84c
    /* nop */                                                   // 0x0034e840: nop 
    goto label_0x34e874;                                        // 0x0034e844: b 0x34e874
    s3 = s3 + 0xa;                                              // 0x0034e848: addiu $s3, $s3, 0xa
label_0x34e84c:
    v1 = *(uint16_t*)((s3) + 2);                                // 0x0034e84c: lhu $v1, 2($s3)
    if (v1 != s1) goto label_0x34e870;                          // 0x0034e850: bne $v1, $s1, 0x34e870
    a0 = s3;                                                    // 0x0034e854: move $a0, $s3
    func_0034f060();  // 34f060                                 // 0x0034e858: jal 0x34f060
    /* nop */                                                   // 0x0034e85c: nop 
    v0 = 1;                                                     // 0x0034e860: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x0034e864: sb $v0, 0($s0)
    func_0034ec00();  // 34ec00                                 // 0x0034e868: jal 0x34ec00
    a0 = *(uint16_t*)((s3) + 6);                                // 0x0034e86c: lhu $a0, 6($s3)
label_0x34e870:
    s3 = s3 + 0xa;                                              // 0x0034e870: addiu $s3, $s3, 0xa
label_0x34e874:
    s2 = s2 + 1;                                                // 0x0034e874: addiu $s2, $s2, 1
label_0x34e878:
    a0 = *(uint8_t*)(s3);                                       // 0x0034e878: lbu $a0, 0($s3)
    v1 = 0xff;                                                  // 0x0034e87c: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x34e828;                          // 0x0034e880: bne $a0, $v1, 0x34e828
    v1 = 0x54 << 16;                                            // 0x0034e884: lui $v1, 0x54
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0034e888: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0034e88c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034e890: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034e894: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034e898: lq $s0, 0($sp)
    return;                                                     // 0x0034e89c: jr $ra
    sp = sp + 0x50;                                             // 0x0034e8a0: addiu $sp, $sp, 0x50
}