void func_005af100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005af100: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005af104: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005af108: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005af10c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005af110: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005af114: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5af1c8;                          // 0x005af118: beq $a0, $v1, 0x5af1c8
    /* nop */                                                   // 0x005af11c: nop 
    func_00544be0();  // 544be0                                 // 0x005af120: jal 0x544be0
    a0 = 2;                                                     // 0x005af124: addiu $a0, $zero, 2
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005af128: lb $v1, 0x18($sp)
    if (v1 != 0) goto label_0x5af170;                           // 0x005af12c: bnez $v1, 0x5af170
    a0 = v0 + -1;                                               // 0x005af130: addiu $a0, $v0, -1
    v0 = 0x15c;                                                 // 0x005af134: addiu $v0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x005af138: lui $v1, 0x63
    a1 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x005af13c: mult $a1, $a0, $v0
    v1 = 0x00628da0;  // v1 + -0x7260                           // 0x005af140: addiu $v1, $v1, -0x7260
    v0 = a0 + 1;                                                // 0x005af144: addiu $v0, $a0, 1
    a0 = v0 & 0xffff;                                           // 0x005af148: andi $a0, $v0, 0xffff
    v0 = v1 + a1;                                               // 0x005af14c: addu $v0, $v1, $a1
    a1 = v0 + 4;                                                // 0x005af150: addiu $a1, $v0, 4
    a2 = v0 + 6;                                                // 0x005af154: addiu $a2, $v0, 6
    a3 = v0 + 8;                                                // 0x005af158: addiu $a3, $v0, 8
    t0 = v0 + 0xa;                                              // 0x005af15c: addiu $t0, $v0, 0xa
    func_0055a8b0();  // 55a8b0                                 // 0x005af160: jal 0x55a8b0
    t1 = v0 + 0xc;                                              // 0x005af164: addiu $t1, $v0, 0xc
    goto label_0x5af1cc;                                        // 0x005af168: b 0x5af1cc
    ra = *(int64_t*)(sp);                                       // 0x005af16c: ld $ra, 0($sp)
label_0x5af170:
    v1 = 0x15c;                                                 // 0x005af170: addiu $v1, $zero, 0x15c
    a3 = 0x63 << 16;                                            // 0x005af174: lui $a3, 0x63
    t0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005af178: mult $t0, $a0, $v1
    a3 = 0x00628da4;  // a3 + -0x725c                           // 0x005af17c: addiu $a3, $a3, -0x725c
    a2 = 0x63 << 16;                                            // 0x005af180: lui $a2, 0x63
    a1 = 0x63 << 16;                                            // 0x005af184: lui $a1, 0x63
    a2 = 0x00628da6;  // a2 + -0x725a                           // 0x005af188: addiu $a2, $a2, -0x725a
    a1 = 0x00628da8;  // a1 + -0x7258                           // 0x005af18c: addiu $a1, $a1, -0x7258
    a3 = a3 + t0;                                               // 0x005af190: addu $a3, $a3, $t0
    a0 = 0x63 << 16;                                            // 0x005af194: lui $a0, 0x63
    a2 = a2 + t0;                                               // 0x005af198: addu $a2, $a2, $t0
    *(uint16_t*)(a3) = 0;                                       // 0x005af19c: sh $zero, 0($a3)
    a0 = 0x00628daa;  // a0 + -0x7256                           // 0x005af1a0: addiu $a0, $a0, -0x7256
    v1 = 0x63 << 16;                                            // 0x005af1a4: lui $v1, 0x63
    v1 = 0x00628dac;  // v1 + -0x7254                           // 0x005af1a8: addiu $v1, $v1, -0x7254
    a1 = a1 + t0;                                               // 0x005af1ac: addu $a1, $a1, $t0
    *(uint16_t*)(a2) = 0;                                       // 0x005af1b0: sh $zero, 0($a2)
    a0 = a0 + t0;                                               // 0x005af1b4: addu $a0, $a0, $t0
    *(uint16_t*)(a1) = 0;                                       // 0x005af1b8: sh $zero, 0($a1)
    v1 = v1 + t0;                                               // 0x005af1bc: addu $v1, $v1, $t0
    *(uint16_t*)(a0) = 0;                                       // 0x005af1c0: sh $zero, 0($a0)
    *(uint16_t*)(v1) = 0;                                       // 0x005af1c4: sh $zero, 0($v1)
label_0x5af1c8:
    ra = *(int64_t*)(sp);                                       // 0x005af1c8: ld $ra, 0($sp)
label_0x5af1cc:
    return;                                                     // 0x005af1cc: jr $ra
    sp = sp + 0x20;                                             // 0x005af1d0: addiu $sp, $sp, 0x20
}