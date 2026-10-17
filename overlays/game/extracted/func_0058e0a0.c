void func_0058e0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0058e0a0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0058e0a4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058e0a8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058e0ac: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x0058e0b0: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058e0b4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0058e0b8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0058e0bc: sq $s0, 0($sp)
    s0 = a2;                                                    // 0x0058e0c0: move $s0, $a2
    if (s0 == 0) goto label_0x58e180;                           // 0x0058e0c4: beqz $s0, 0x58e180
    s1 = a1;                                                    // 0x0058e0c8: move $s1, $a1
    func_001afb10();  // 1afb10                                 // 0x0058e0cc: jal 0x1afb10
    /* nop */                                                   // 0x0058e0d0: nop 
    v1 = 1;                                                     // 0x0058e0d4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x58e0ec;                          // 0x0058e0d8: bne $v0, $v1, 0x58e0ec
    at = 0x49 << 16;                                            // 0x0058e0dc: lui $at, 0x49
    v1 = s3 & 0xff;                                             // 0x0058e0e0: andi $v1, $s3, 0xff
    goto label_0x58e0f4;                                        // 0x0058e0e4: b 0x58e0f4
    a1 = v1;                                                    // 0x0058e0e8: move $a1, $v1
label_0x58e0ec:
    a1 = 0;                                                     // 0x0058e0ec: move $a1, $zero
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0058e0f0: lbu $v1, 0x12bd($at)
label_0x58e0f4:
    a0 = a1 << 4;                                               // 0x0058e0f4: sll $a0, $a1, 4
    a2 = s2 & 0xff;                                             // 0x0058e0f8: andi $a2, $s2, 0xff
    a1 = a0 + a1;                                               // 0x0058e0fc: addu $a1, $a0, $a1
    a3 = 1;                                                     // 0x0058e100: addiu $a3, $zero, 1
    a0 = a2 << 4;                                               // 0x0058e104: sll $a0, $a2, 4
    a2 = a0 + a2;                                               // 0x0058e108: addu $a2, $a0, $a2
    a0 = a1 << 2;                                               // 0x0058e10c: sll $a0, $a1, 2
    t1 = a2 << 4;                                               // 0x0058e110: sll $t1, $a2, 4
    a0 = a1 + a0;                                               // 0x0058e114: addu $a0, $a1, $a0
    t0 = a0 << 5;                                               // 0x0058e118: sll $t0, $a0, 5
    a1 = 0x39 << 16;                                            // 0x0058e11c: lui $a1, 0x39
    a1 = 0x00388df0;  // a1 + -0x7210                           // 0x0058e120: addiu $a1, $a1, -0x7210
    a0 = 0x39 << 16;                                            // 0x0058e124: lui $a0, 0x39
    a0 = 0x00388df1;  // a0 + -0x720f                           // 0x0058e128: addiu $a0, $a0, -0x720f
    a1 = a1 + t0;                                               // 0x0058e12c: addu $a1, $a1, $t0
    a2 = t1 + a1;                                               // 0x0058e130: addu $a2, $t1, $a1
    a0 = a0 + t0;                                               // 0x0058e134: addu $a0, $a0, $t0
    a1 = t1 + a0;                                               // 0x0058e138: addu $a1, $t1, $a0
    *(uint8_t*)(a2) = a3;                                       // 0x0058e13c: sb $a3, 0($a2)
    a0 = 0x39 << 16;                                            // 0x0058e140: lui $a0, 0x39
    *(uint8_t*)(a1) = s2;                                       // 0x0058e144: sb $s2, 0($a1)
    a0 = 0x00388e0c;  // a0 + -0x71f4                           // 0x0058e148: addiu $a0, $a0, -0x71f4
    a0 = a0 + t0;                                               // 0x0058e14c: addu $a0, $a0, $t0
    a1 = t1 + a0;                                               // 0x0058e150: addu $a1, $t1, $a0
    a0 = 0x39 << 16;                                            // 0x0058e154: lui $a0, 0x39
    *(uint32_t*)(a1) = s0;                                      // 0x0058e158: sw $s0, 0($a1)
    a0 = 0x00388df2;  // a0 + -0x720e                           // 0x0058e15c: addiu $a0, $a0, -0x720e
    a0 = a0 + t0;                                               // 0x0058e160: addu $a0, $a0, $t0
    a1 = t1 + a0;                                               // 0x0058e164: addu $a1, $t1, $a0
    a0 = 0x39 << 16;                                            // 0x0058e168: lui $a0, 0x39
    *(uint8_t*)(a1) = s1;                                       // 0x0058e16c: sb $s1, 0($a1)
    a0 = 0x00388ef0;  // a0 + -0x7110                           // 0x0058e170: addiu $a0, $a0, -0x7110
    a0 = a0 + t0;                                               // 0x0058e174: addu $a0, $a0, $t0
    a0 = t1 + a0;                                               // 0x0058e178: addu $a0, $t1, $a0
    *(uint8_t*)(a0) = v1;                                       // 0x0058e17c: sb $v1, 0($a0)
label_0x58e180:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058e180: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058e184: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058e188: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058e18c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058e190: lq $s0, 0($sp)
    return;                                                     // 0x0058e194: jr $ra
    sp = sp + 0x50;                                             // 0x0058e198: addiu $sp, $sp, 0x50
}