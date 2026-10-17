void func_0059a090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x0059a090: addiu $sp, $sp, -0xd0
    v1 = a0 >> 0xc;                                             // 0x0059a094: sra $v1, $a0, 0xc
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0059a098: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059a09c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059a0a0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059a0a4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059a0a8: sq $s2, 0x20($sp)
    s3 = (int64_t)v1 << 0x30;                                   // 0x0059a0ac: dsll32 $s3, $v1, 0x10
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059a0b0: sq $s1, 0x10($sp)
    s3 = (int64_t)s3 >> 0x30;                                   // 0x0059a0b4: dsra32 $s3, $s3, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x0059a0b8: sq $s0, 0($sp)
    a1 = g_0024b410;  // Global at 0x0024b410 (gp-0x5ce0)       // 0x0059a0bc: lw $a1, -0x5ce0($gp)
    if (a1 == s3) goto label_0x59a17c;                          // 0x0059a0c0: beq $a1, $s3, 0x59a17c
    s4 = a0;                                                    // 0x0059a0c4: move $s4, $a0
    func_005998e0();  // 5998e0                                 // 0x0059a0c8: jal 0x5998e0
    /* nop */                                                   // 0x0059a0cc: nop 
    v1 = *(uint8_t*)((v0) + 1);                                 // 0x0059a0d0: lbu $v1, 1($v0)
    s1 = v0;                                                    // 0x0059a0d4: move $s1, $v0
    s5 = v0;                                                    // 0x0059a0d8: move $s5, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0059a0dc: lbu $v0, 0($v0)
    v1 = v1 << 8;                                               // 0x0059a0e0: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0059a0e4: addu $v0, $v0, $v1
    s2 = v0 & 0xffff;                                           // 0x0059a0e8: andi $s2, $v0, 0xffff
    func_00599610();  // 599610                                 // 0x0059a0ec: jal 0x599610
    a0 = s2;                                                    // 0x0059a0f0: move $a0, $s2
    v1 = g_0024b410;  // Global at 0x0024b410 (gp-0x5ce0)       // 0x0059a0f4: lw $v1, -0x5ce0($gp)
    if (s3 == v1) goto label_0x59a17c;                          // 0x0059a0f8: beq $s3, $v1, 0x59a17c
    s0 = v0;                                                    // 0x0059a0fc: move $s0, $v0
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x0059a100: lbu $v0, 2($s1)
    a0 = sp + 0x70;                                             // 0x0059a104: addiu $a0, $sp, 0x70
    a1 = s1 + 3;                                                // 0x0059a108: addiu $a1, $s1, 3
    s3 = (int64_t)v0 << 0x30;                                   // 0x0059a10c: dsll32 $s3, $v0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x0059a110: dsra32 $s3, $s3, 0x10
    func_0010b2a0();  // 10b2a0                                 // 0x0059a114: jal 0x10b2a0
    a2 = s3;                                                    // 0x0059a118: move $a2, $s3
    v0 = (int64_t)s3 << 0x30;                                   // 0x0059a11c: dsll32 $v0, $s3, 0x10
    a1 = s3;                                                    // 0x0059a120: move $a1, $s3
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059a124: dsra32 $v0, $v0, 0x10
    a0 = sp + 0x70;                                             // 0x0059a128: addiu $a0, $sp, 0x70
    v0 = v0 + sp;                                               // 0x0059a12c: addu $v0, $v0, $sp
    a2 = sp + 0xcc;                                             // 0x0059a130: addiu $a2, $sp, 0xcc
    func_00599670();  // 599670                                 // 0x0059a134: jal 0x599670
    *(uint8_t*)((v0) + 0x70) = 0;                               // 0x0059a138: sb $zero, 0x70($v0)
    a0 = *(int32_t*)((sp) + 0xcc);                              // 0x0059a13c: lw $a0, 0xcc($sp)
    v1 = *(int32_t*)(a0);                                       // 0x0059a140: lw $v1, 0($a0)
    if (v1 != s1) goto label_0x59a17c;                          // 0x0059a144: bne $v1, $s1, 0x59a17c
    /* nop */                                                   // 0x0059a148: nop 
    goto label_0x59a164;                                        // 0x0059a14c: b 0x59a164
    *(uint32_t*)(a0) = s0;                                      // 0x0059a150: sw $s0, 0($a0)
label_0x59a154:
    v0 = *(uint8_t*)(s1);                                       // 0x0059a154: lbu $v0, 0($s1)
    *(uint8_t*)(s0) = v0;                                       // 0x0059a158: sb $v0, 0($s0)
    s1 = s1 + 1;                                                // 0x0059a15c: addiu $s1, $s1, 1
    s0 = s0 + 1;                                                // 0x0059a160: addiu $s0, $s0, 1
label_0x59a164:
    v0 = s2;                                                    // 0x0059a164: move $v0, $s2
    if (v0 != 0) goto label_0x59a154;                           // 0x0059a168: bnez $v0, 0x59a154
    s2 = s2 + -1;                                               // 0x0059a16c: addiu $s2, $s2, -1
    a0 = s4;                                                    // 0x0059a170: move $a0, $s4
    func_00599400();  // 599400                                 // 0x0059a174: jal 0x599400
    *(uint8_t*)((s5) + 2) = 0;                                  // 0x0059a178: sb $zero, 2($s5)
label_0x59a17c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0059a17c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059a180: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059a184: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059a188: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059a18c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059a190: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059a194: lq $s0, 0($sp)
    return;                                                     // 0x0059a198: jr $ra
    sp = sp + 0xd0;                                             // 0x0059a19c: addiu $sp, $sp, 0xd0
}