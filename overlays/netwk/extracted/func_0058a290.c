void func_0058a290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058a290: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x0058a294: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058a298: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058a29c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058a2a0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0058a2a4: move $s1, $a0
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a2a8: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x0058a2ac: lb $v1, 0x186($a0)
    if (v1 != v0) goto label_0x58a2d4;                          // 0x0058a2b0: bne $v1, $v0, 0x58a2d4
    s0 = a1;                                                    // 0x0058a2b4: move $s0, $a1
    at = 1 << 16;                                               // 0x0058a2b8: lui $at, 1
    v0 = *(int32_t*)(s0);                                       // 0x0058a2bc: lw $v0, 0($s0)
    at = a0 + at;                                               // 0x0058a2c0: addu $at, $a0, $at
    v1 = a2 & 0xffff;                                           // 0x0058a2c4: andi $v1, $a2, 0xffff
    a0 = *(uint16_t*)((at) + -0x272a);                          // 0x0058a2c8: lhu $a0, -0x272a($at)
    v1 = a0 + v1;                                               // 0x0058a2cc: addu $v1, $a0, $v1
    *(uint16_t*)(v0) = v1;                                      // 0x0058a2d0: sh $v1, 0($v0)
label_0x58a2d4:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a2d4: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058a2d8: ori $at, $zero, 0xd8ce
    a1 = s0;                                                    // 0x0058a2dc: move $a1, $s0
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x0058a2e0: sw $zero, 0x1c($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a2e4: lw $v0, -0x5d74($gp)
    func_00584a00();  // 584a00                                 // 0x0058a2e8: jal 0x584a00
    a0 = v0 + at;                                               // 0x0058a2ec: addu $a0, $v0, $at
    func_005847a0();  // 5847a0                                 // 0x0058a2f0: jal 0x5847a0
    a0 = s0;                                                    // 0x0058a2f4: move $a0, $s0
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a2f8: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058a2fc: ori $at, $zero, 0xd8ce
    func_005837c0();  // 5837c0                                 // 0x0058a300: jal 0x5837c0
    a0 = v0 + at;                                               // 0x0058a304: addu $a0, $v0, $at
    func_005869e0();  // 5869e0                                 // 0x0058a308: jal 0x5869e0
    a0 = s1;                                                    // 0x0058a30c: move $a0, $s1
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a310: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a314: lui $at, 1
    a0 = *(uint16_t*)((s1) + 0x3e);                             // 0x0058a318: lhu $a0, 0x3e($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058a31c: ld $ra, 0x20($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a320: lq $s0, 0($sp)
    at = v0 + at;                                               // 0x0058a324: addu $at, $v0, $at
    v1 = *(uint16_t*)((at) + -0x272a);                          // 0x0058a328: lhu $v1, -0x272a($at)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058a32c: lq $s1, 0x10($sp)
    at = 1 << 16;                                               // 0x0058a330: lui $at, 1
    v1 = a0 + v1;                                               // 0x0058a334: addu $v1, $a0, $v1
    at = v0 + at;                                               // 0x0058a338: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2732);                          // 0x0058a33c: lhu $v0, -0x2732($at)
    v0 = v0 + v1;                                               // 0x0058a340: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x0058a344: andi $v0, $v0, 0xffff
    return;                                                     // 0x0058a348: jr $ra
    sp = sp + 0x30;                                             // 0x0058a34c: addiu $sp, $sp, 0x30
}