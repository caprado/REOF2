void func_001b2940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x2b << 16;                                            // 0x001b2940: lui $a3, 0x2b
    a2 = 0x63;                                                  // 0x001b2944: addiu $a2, $zero, 0x63
    goto label_0x1b2964;                                        // 0x001b2948: b 0x1b2964
    a3 = 0x002aa900;  // a3 + -0x5700                           // 0x001b294c: addiu $a3, $a3, -0x5700
label_0x1b2950:
    v1 = a3 + a2;                                               // 0x001b2950: addu $v1, $a3, $a2
    v1 = *(uint8_t*)((v1) + 0x274);                             // 0x001b2954: lbu $v1, 0x274($v1)
    if (v1 != 0) goto label_0x1b2970;                           // 0x001b2958: bnez $v1, 0x1b2970
    /* nop */                                                   // 0x001b295c: nop 
    a2 = a2 + -1;                                               // 0x001b2960: addiu $a2, $a2, -1
label_0x1b2964:
    /* nop */                                                   // 0x001b2964: nop 
    if (a2 >= 0) goto label_0x1b2950;                           // 0x001b2968: bgez $a2, 0x1b2950
    /* nop */                                                   // 0x001b296c: nop 
label_0x1b2970:
    if (a2 < 0) goto label_0x1b29d0;                            // 0x001b2970: bltz $a2, 0x1b29d0
    /* nop */                                                   // 0x001b2974: nop 
    goto label_0x1b29c4;                                        // 0x001b2978: b 0x1b29c4
    a2 = a2 + 1;                                                // 0x001b297c: addiu $a2, $a2, 1
label_0x1b2980:
    v1 = a3 + v1;                                               // 0x001b2980: addu $v1, $a3, $v1
    a1 = v1 + 0x1ac;                                            // 0x001b2984: addiu $a1, $v1, 0x1ac
    v1 = *(int16_t*)((v1) + 0x1ac);                             // 0x001b2988: lh $v1, 0x1ac($v1)
    if (v1 == 0) goto label_0x1b29c0;                           // 0x001b298c: beqz $v1, 0x1b29c0
    a0 = a2 << 2;                                               // 0x001b2990: sll $a0, $a2, 2
    v1 = (int64_t)v1 << 0x30;                                   // 0x001b2994: dsll32 $v1, $v1, 0x10
    a0 = a3 + a0;                                               // 0x001b2998: addu $a0, $a3, $a0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x001b299c: dsra32 $v1, $v1, 0x10
    *(uint32_t*)((a0) + 0x1c) = 0;                              // 0x001b29a0: sw $zero, 0x1c($a0)
    *(uint16_t*)(a1) = 0;                                       // 0x001b29a4: sh $zero, 0($a1)
    a0 = *(int16_t*)((a3) + 0xa);                               // 0x001b29a8: lh $a0, 0xa($a3)
    v1 = a0 - v1;                                               // 0x001b29ac: subu $v1, $a0, $v1
    *(uint16_t*)((a3) + 0xa) = v1;                              // 0x001b29b0: sh $v1, 0xa($a3)
    v1 = *(int16_t*)((a3) + 0xc);                               // 0x001b29b4: lh $v1, 0xc($a3)
    v1 = v1 + -1;                                               // 0x001b29b8: addiu $v1, $v1, -1
    *(uint16_t*)((a3) + 0xc) = v1;                              // 0x001b29bc: sh $v1, 0xc($a3)
label_0x1b29c0:
    a2 = a2 + 1;                                                // 0x001b29c0: addiu $a2, $a2, 1
label_0x1b29c4:
    v1 = (a2 < 0x64) ? 1 : 0;                                   // 0x001b29c4: slti $v1, $a2, 0x64
    if (v1 != 0) goto label_0x1b2980;                           // 0x001b29c8: bnez $v1, 0x1b2980
    v1 = a2 << 1;                                               // 0x001b29cc: sll $v1, $a2, 1
label_0x1b29d0:
    return;                                                     // 0x001b29d0: jr $ra
}