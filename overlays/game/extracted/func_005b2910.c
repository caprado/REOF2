void func_005b2910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b2910: addiu $sp, $sp, -0x30
    v0 = 0xc;                                                   // 0x005b2914: addiu $v0, $zero, 0xc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b2918: sd $ra, 0x10($sp)
    v1 = sp + 0x20;                                             // 0x005b291c: addiu $v1, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x005b2920: sq $s0, 0($sp)
    if (v1 == 0) goto label_0x5b2948;                           // 0x005b2924: beqz $v1, 0x5b2948
    s0 = a3;                                                    // 0x005b2928: move $s0, $a3
label_0x5b292c:
    *(uint8_t*)(v1) = 0;                                        // 0x005b292c: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005b2930: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005b2934: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005b2938: nop 
    /* nop */                                                   // 0x005b293c: nop 
    if (v0 != 0) goto label_0x5b292c;                           // 0x005b2940: bnez $v0, 0x5b292c
    /* nop */                                                   // 0x005b2944: nop 
label_0x5b2948:
    if (a2 != 0) goto label_0x5b2954;                           // 0x005b2948: bnez $a2, 0x5b2954
    v1 = 0x72 << 16;                                            // 0x005b294c: lui $v1, 0x72
    a2 = sp + 0x20;                                             // 0x005b2950: addiu $a2, $sp, 0x20
label_0x5b2954:
    v0 = (int64_t)s0 << 0x30;                                   // 0x005b2954: dsll32 $v0, $s0, 0x10
    v1 = 0x0071f540;  // v1 + -0xac0                            // 0x005b2958: addiu $v1, $v1, -0xac0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b295c: dsra32 $v0, $v0, 0x10
    v1 = v1 + a0;                                               // 0x005b2960: addu $v1, $v1, $a0
    if (v0 == 0) goto label_0x5b2978;                           // 0x005b2964: beqz $v0, 0x5b2978
    v1 = *(uint8_t*)(v1);                                       // 0x005b2968: lbu $v1, 0($v1)
    t2 = 0x63 << 16;                                            // 0x005b296c: lui $t2, 0x63
    goto label_0x5b2980;                                        // 0x005b2970: b 0x5b2980
    t2 = 0x00628e10;  // t2 + -0x71f0                           // 0x005b2974: addiu $t2, $t2, -0x71f0
label_0x5b2978:
    t2 = 0x63 << 16;                                            // 0x005b2978: lui $t2, 0x63
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b297c: addiu $t2, $t2, -0x78e0
label_0x5b2980:
    a3 = a0;                                                    // 0x005b2980: move $a3, $a0
    v0 = 1 << 16;                                               // 0x005b2984: lui $v0, 1
    a0 = a1;                                                    // 0x005b2988: move $a0, $a1
    t0 = 0;                                                     // 0x005b298c: move $t0, $zero
    a1 = a2;                                                    // 0x005b2990: move $a1, $a2
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b2994: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b2998: jal 0x627180
    a2 = v1;                                                    // 0x005b299c: move $a2, $v1
    if (v0 == 0) goto label_0x5b29ac;                           // 0x005b29a0: beqz $v0, 0x5b29ac
    /* nop */                                                   // 0x005b29a4: nop 
    *(uint16_t*)((v0) + 0xc) = s0;                              // 0x005b29a8: sh $s0, 0xc($v0)
label_0x5b29ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b29ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b29b0: lq $s0, 0($sp)
    return;                                                     // 0x005b29b4: jr $ra
    sp = sp + 0x30;                                             // 0x005b29b8: addiu $sp, $sp, 0x30
}