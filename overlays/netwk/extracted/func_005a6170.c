void func_005a6170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a6170: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a6174: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 0x8ff);                              // 0x005a6178: lb $a1, 0x8ff($a0)
    if (a1 != 0) goto label_0x5a6198;                           // 0x005a617c: bnez $a1, 0x5a6198
    at = 0x63 << 16;                                            // 0x005a6180: lui $at, 0x63
    v1 = 4;                                                     // 0x005a6184: addiu $v1, $zero, 4
    *(uint8_t*)((a0) + 0xe) = v1;                               // 0x005a6188: sb $v1, 0xe($a0)
    *(uint8_t*)((a0) + 0xf) = 0;                                // 0x005a618c: sb $zero, 0xf($a0)
    goto label_0x5a626c;                                        // 0x005a6190: b 0x5a626c
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005a6194: sb $zero, 0x10($a0)
label_0x5a6198:
    a2 = g_0062d87e;  // Global at 0x0062d87e                   // 0x005a6198: lhu $a2, -0x2782($at)
    at = (a2 < 7) ? 1 : 0;                                      // 0x005a619c: slti $at, $a2, 7
    if (at != 0) goto label_0x5a61ac;                           // 0x005a61a0: bnez $at, 0x5a61ac
    v1 = (int64_t)a1 << 0x38;                                   // 0x005a61a4: dsll32 $v1, $a1, 0x18
    a2 = 6;                                                     // 0x005a61a8: addiu $a2, $zero, 6
label_0x5a61ac:
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005a61ac: dsra32 $v1, $v1, 0x18
    at = (v1 < a2) ? 1 : 0;                                     // 0x005a61b0: slt $at, $v1, $a2
    if (at == 0) goto label_0x5a61e0;                           // 0x005a61b4: beqz $at, 0x5a61e0
    /* nop */                                                   // 0x005a61b8: nop 
    v0 = 0x0024b480;  // gp-0x5c70                              // 0x005a61bc: addiu $v0, $gp, -0x5c70
    v0 = v0 + v1;                                               // 0x005a61c0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005a61c4: lbu $v0, 0($v0)
    *(uint16_t*)((a0) + 6) = v0;                                // 0x005a61c8: sh $v0, 6($a0)
    v0 = *(int8_t*)((a0) + 0x8ff);                              // 0x005a61cc: lb $v0, 0x8ff($a0)
    func_005d17c0();  // 5d17c0                                 // 0x005a61d0: jal 0x5d17c0
    *(uint16_t*)((a0) + 0x532) = v0;                            // 0x005a61d4: sh $v0, 0x532($a0)
    goto label_0x5a6270;                                        // 0x005a61d8: b 0x5a6270
    ra = *(int64_t*)(sp);                                       // 0x005a61dc: ld $ra, 0($sp)
label_0x5a61e0:
    *(uint8_t*)((a0) + 0x1046) = a1;                            // 0x005a61e0: sb $a1, 0x1046($a0)
    v1 = *(int8_t*)((a0) + 0x8ff);                              // 0x005a61e4: lb $v1, 0x8ff($a0)
    v1 = v1 - a2;                                               // 0x005a61e8: subu $v1, $v1, $a2
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005a61ec: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5a626c;                           // 0x005a61f0: beqz $at, 0x5a626c
    /* nop */                                                   // 0x005a61f4: nop 
    a1 = 0x60 << 16;                                            // 0x005a61f8: lui $a1, 0x60
    v1 = v1 << 2;                                               // 0x005a61fc: sll $v1, $v1, 2
    a1 = 0x005f8de0;  // a1 + -0x7220                           // 0x005a6200: addiu $a1, $a1, -0x7220
    v1 = v1 + a1;                                               // 0x005a6204: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005a6208: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a620c: jr $v1
    /* nop */                                                   // 0x005a6210: nop 
label_0x5a6214:
    func_005ccf30();  // 5ccf30                                 // 0x005a6214: jal 0x5ccf30
    /* nop */                                                   // 0x005a6218: nop 
    goto label_0x5a626c;                                        // 0x005a621c: b 0x5a626c
    /* nop */                                                   // 0x005a6220: nop 
label_0x5a6224:
    func_005cbe90();  // 5cbe90                                 // 0x005a6224: jal 0x5cbe90
    /* nop */                                                   // 0x005a6228: nop 
    goto label_0x5a626c;                                        // 0x005a622c: b 0x5a626c
    /* nop */                                                   // 0x005a6230: nop 
label_0x5a6234:
    func_005a4160();  // 5a4160                                 // 0x005a6234: jal 0x5a4160
    /* nop */                                                   // 0x005a6238: nop 
    goto label_0x5a626c;                                        // 0x005a623c: b 0x5a626c
    /* nop */                                                   // 0x005a6240: nop 
label_0x5a6244:
    func_005cb8b0();  // 5cb8b0                                 // 0x005a6244: jal 0x5cb8b0
    /* nop */                                                   // 0x005a6248: nop 
    goto label_0x5a626c;                                        // 0x005a624c: b 0x5a626c
    /* nop */                                                   // 0x005a6250: nop 
label_0x5a6254:
    func_005b8f30();  // 5b8f30                                 // 0x005a6254: jal 0x5b8f30
    /* nop */                                                   // 0x005a6258: nop 
    goto label_0x5a626c;                                        // 0x005a625c: b 0x5a626c
    /* nop */                                                   // 0x005a6260: nop 
label_0x5a6264:
    func_00544cf0();  // 544cf0                                 // 0x005a6264: jal 0x544cf0
    /* nop */                                                   // 0x005a6268: nop 
label_0x5a626c:
    ra = *(int64_t*)(sp);                                       // 0x005a626c: ld $ra, 0($sp)
label_0x5a6270:
    return;                                                     // 0x005a6270: jr $ra
    sp = sp + 0x10;                                             // 0x005a6274: addiu $sp, $sp, 0x10
}