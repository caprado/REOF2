void func_006f80b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f80b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f80b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f80b8: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xfeb);                              // 0x006f80bc: lb $v0, 0xfeb($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006f80c0: sltiu $at, $v0, 8
    if (at == 0) goto label_0x6f8160;                           // 0x006f80c4: beqz $at, 0x6f8160
    s0 = a0;                                                    // 0x006f80c8: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x006f80cc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006f80d0: sll $v0, $v0, 2
    v1 = 0x00755630;  // v1 + 0x5630                            // 0x006f80d4: addiu $v1, $v1, 0x5630
    v0 = v0 + v1;                                               // 0x006f80d8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f80dc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006f80e0: jr $v0
    /* nop */                                                   // 0x006f80e4: nop 
    func_006f81a0();  // 6f81a0                                 // 0x006f80e8: jal 0x6f81a0
    /* nop */                                                   // 0x006f80ec: nop 
    goto label_0x6f8164;                                        // 0x006f80f0: b 0x6f8164
    a0 = s0;                                                    // 0x006f80f4: move $a0, $s0
    func_006f8240();  // 6f8240                                 // 0x006f80f8: jal 0x6f8240
    /* nop */                                                   // 0x006f80fc: nop 
    goto label_0x6f8160;                                        // 0x006f8100: b 0x6f8160
    /* nop */                                                   // 0x006f8104: nop 
    func_006f8380();  // 6f8380                                 // 0x006f8108: jal 0x6f8380
    /* nop */                                                   // 0x006f810c: nop 
    goto label_0x6f8160;                                        // 0x006f8110: b 0x6f8160
    /* nop */                                                   // 0x006f8114: nop 
    func_006f8350();  // 6f8350                                 // 0x006f8118: jal 0x6f8350
    /* nop */                                                   // 0x006f811c: nop 
    goto label_0x6f8160;                                        // 0x006f8120: b 0x6f8160
    /* nop */                                                   // 0x006f8124: nop 
    func_006f8330();  // 6f8330                                 // 0x006f8128: jal 0x6f8330
    /* nop */                                                   // 0x006f812c: nop 
    goto label_0x6f8160;                                        // 0x006f8130: b 0x6f8160
    /* nop */                                                   // 0x006f8134: nop 
    func_006f8340();  // 6f8340                                 // 0x006f8138: jal 0x6f8340
    /* nop */                                                   // 0x006f813c: nop 
    goto label_0x6f8160;                                        // 0x006f8140: b 0x6f8160
    /* nop */                                                   // 0x006f8144: nop 
    func_006f8360();  // 6f8360                                 // 0x006f8148: jal 0x6f8360
    /* nop */                                                   // 0x006f814c: nop 
    goto label_0x6f8160;                                        // 0x006f8150: b 0x6f8160
    /* nop */                                                   // 0x006f8154: nop 
    func_006f8370();  // 6f8370                                 // 0x006f8158: jal 0x6f8370
    /* nop */                                                   // 0x006f815c: nop 
label_0x6f8160:
    a0 = s0;                                                    // 0x006f8160: move $a0, $s0
label_0x6f8164:
    func_00640760();  // 640760                                 // 0x006f8164: jal 0x640760
    /* nop */                                                   // 0x006f8168: nop 
    func_00601010();  // 601010                                 // 0x006f816c: jal 0x601010
    a0 = s0;                                                    // 0x006f8170: move $a0, $s0
    func_00594500();  // 594500                                 // 0x006f8174: jal 0x594500
    a0 = s0;                                                    // 0x006f8178: move $a0, $s0
    func_00601040();  // 601040                                 // 0x006f817c: jal 0x601040
    a0 = s0;                                                    // 0x006f8180: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8184: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f8188: lq $s0, 0($sp)
    return;                                                     // 0x006f818c: jr $ra
    sp = sp + 0x20;                                             // 0x006f8190: addiu $sp, $sp, 0x20
}