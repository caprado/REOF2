void func_006fd630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fd630: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x006fd634: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fd638: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fd63c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fd640: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006fd644: move $s1, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x006fd648: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x6fd6b4;                          // 0x006fd64c: beq $a0, $v1, 0x6fd6b4
    s0 = s1 + 0x60;                                             // 0x006fd650: addiu $s0, $s1, 0x60
    if (a0 == 0) goto label_0x6fd664;                           // 0x006fd654: beqz $a0, 0x6fd664
    /* nop */                                                   // 0x006fd658: nop 
    goto label_0x6fd710;                                        // 0x006fd65c: b 0x6fd710
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fd660: ld $ra, 0x20($sp)
label_0x6fd664:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006fd664: lw $v1, 4($s0)
    v0 = 0x48 << 16;                                            // 0x006fd668: lui $v0, 0x48
    at = 0x49 << 16;                                            // 0x006fd66c: lui $at, 0x49
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fd670: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006fd674: addiu $a1, $zero, 5
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006fd678: sh $v1, 0xc($s1)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fd67c: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x006fd680: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fd684: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fd688: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fd68c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fd690: addu $a0, $v0, $v1
    a0 = *(uint8_t*)(s0);                                       // 0x006fd694: lbu $a0, 0($s0)
    func_005952d0();  // 5952d0                                 // 0x006fd698: jal 0x5952d0
    a1 = 0 | 0xfffe;                                            // 0x006fd69c: ori $a1, $zero, 0xfffe
    func_006be350();  // 6be350                                 // 0x006fd6a0: jal 0x6be350
    /* nop */                                                   // 0x006fd6a4: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006fd6a8: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006fd6ac: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006fd6b0: sb $v1, 4($s1)
label_0x6fd6b4:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006fd6b4: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x006fd6b8: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006fd6bc: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fd6c0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fd6c4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fd70c;                            // 0x006fd6c8: bgtz $v1, 0x6fd70c
    /* nop */                                                   // 0x006fd6cc: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006fd6d0: lw $a0, 8($s0)
    func_005433f0();  // 5433f0                                 // 0x006fd6d4: jal 0x5433f0
    a1 = 1;                                                     // 0x006fd6d8: addiu $a1, $zero, 1
    at = 0x49 << 16;                                            // 0x006fd6dc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fd6e0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fd6e4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fd6e8: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fd6ec: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fd6f0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fd6f4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fd6f8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fd6fc: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fd700: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fd704: jal 0x58e1a0
    a0 = s1;                                                    // 0x006fd708: move $a0, $s1
label_0x6fd70c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fd70c: ld $ra, 0x20($sp)
label_0x6fd710:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fd710: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fd714: lq $s0, 0($sp)
    return;                                                     // 0x006fd718: jr $ra
    sp = sp + 0x30;                                             // 0x006fd71c: addiu $sp, $sp, 0x30
}