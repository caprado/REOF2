void func_005d2880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d2880: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d2884: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d2888: sq $s0, 0($sp)
    func_005d2b90();  // 5d2b90                                 // 0x005d288c: jal 0x5d2b90
    s0 = a0;                                                    // 0x005d2890: move $s0, $a0
    a0 = *(int8_t*)((s0) + 0x10);                               // 0x005d2894: lb $a0, 0x10($s0)
    v1 = 3;                                                     // 0x005d2898: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5d29b0;                          // 0x005d289c: beq $a0, $v1, 0x5d29b0
    v1 = 2;                                                     // 0x005d28a0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5d2994;                          // 0x005d28a4: beq $a0, $v1, 0x5d2994
    /* nop */                                                   // 0x005d28a8: nop 
    v1 = 1;                                                     // 0x005d28ac: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5d28dc;                          // 0x005d28b0: beq $a0, $v1, 0x5d28dc
    /* nop */                                                   // 0x005d28b4: nop 
    if (a0 == 0) goto label_0x5d28c8;                           // 0x005d28b8: beqz $a0, 0x5d28c8
    /* nop */                                                   // 0x005d28bc: nop 
    goto label_0x5d29d4;                                        // 0x005d28c0: b 0x5d29d4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d28c4: ld $ra, 0x10($sp)
label_0x5d28c8:
    v0 = a0 + 1;                                                // 0x005d28c8: addiu $v0, $a0, 1
    func_005d3b70();  // 5d3b70                                 // 0x005d28cc: jal 0x5d3b70
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005d28d0: sb $v0, 0x10($s0)
    *(uint8_t*)((s0) + 0x445) = 0;                              // 0x005d28d4: sb $zero, 0x445($s0)
    *(uint8_t*)((s0) + 0x444) = 0;                              // 0x005d28d8: sb $zero, 0x444($s0)
label_0x5d28dc:
    v0 = *(uint16_t*)((s0) + 0x456);                            // 0x005d28dc: lhu $v0, 0x456($s0)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x005d28e0: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x5d28f8;                           // 0x005d28e4: bnez $v0, 0x5d28f8
    a0 = s0 + 0x444;                                            // 0x005d28e8: addiu $a0, $s0, 0x444
    v0 = 1;                                                     // 0x005d28ec: addiu $v0, $zero, 1
    goto label_0x5d2904;                                        // 0x005d28f0: b 0x5d2904
    *(uint8_t*)((s0) + 0x444) = v0;                             // 0x005d28f4: sb $v0, 0x444($s0)
label_0x5d28f8:
    a1 = 1;                                                     // 0x005d28f8: addiu $a1, $zero, 1
    func_005477b0();  // 5477b0                                 // 0x005d28fc: jal 0x5477b0
    a2 = 2;                                                     // 0x005d2900: addiu $a2, $zero, 2
label_0x5d2904:
    func_00548290();  // 548290                                 // 0x005d2904: jal 0x548290
    a0 = 0x20;                                                  // 0x005d2908: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5d2944;                           // 0x005d290c: beqz $v0, 0x5d2944
    a0 = 0x10;                                                  // 0x005d2910: addiu $a0, $zero, 0x10
    v1 = *(uint8_t*)((s0) + 0x444);                             // 0x005d2914: lbu $v1, 0x444($s0)
    if (v1 == 0) goto label_0x5d29d0;                           // 0x005d2918: beqz $v1, 0x5d29d0
    /* nop */                                                   // 0x005d291c: nop 
    v0 = 2;                                                     // 0x005d2920: addiu $v0, $zero, 2
    a0 = 1;                                                     // 0x005d2924: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005d2928: sb $v0, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005d292c: sb $zero, 0x10($s0)
    *(uint8_t*)((s0) + 0x445) = a0;                             // 0x005d2930: sb $a0, 0x445($s0)
    func_001b8010();  // 1b8010                                 // 0x005d2934: jal 0x1b8010
    *(uint8_t*)((s0) + 0x45a) = 0;                              // 0x005d2938: sb $zero, 0x45a($s0)
    goto label_0x5d29d0;                                        // 0x005d293c: b 0x5d29d0
    /* nop */                                                   // 0x005d2940: nop 
label_0x5d2944:
    func_00548290();  // 548290                                 // 0x005d2944: jal 0x548290
    /* nop */                                                   // 0x005d2948: nop 
    if (v0 == 0) goto label_0x5d29d0;                           // 0x005d294c: beqz $v0, 0x5d29d0
    /* nop */                                                   // 0x005d2950: nop 
    v1 = *(uint16_t*)((s0) + 0x456);                            // 0x005d2954: lhu $v1, 0x456($s0)
    at = (v1 < 4) ? 1 : 0;                                      // 0x005d2958: slti $at, $v1, 4
    if (at == 0) goto label_0x5d2984;                           // 0x005d295c: beqz $at, 0x5d2984
    a0 = 5;                                                     // 0x005d2960: addiu $a0, $zero, 5
    v1 = *(uint8_t*)((s0) + 0x444);                             // 0x005d2964: lbu $v1, 0x444($s0)
    if (v1 != 0) goto label_0x5d297c;                           // 0x005d2968: bnez $v1, 0x5d297c
    v1 = 1;                                                     // 0x005d296c: addiu $v1, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005d2970: jal 0x1b8010
    a0 = 2;                                                     // 0x005d2974: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x005d2978: addiu $v1, $zero, 1
label_0x5d297c:
    goto label_0x5d29d0;                                        // 0x005d297c: b 0x5d29d0
    *(uint8_t*)((s0) + 0x444) = v1;                             // 0x005d2980: sb $v1, 0x444($s0)
label_0x5d2984:
    func_001b8010();  // 1b8010                                 // 0x005d2984: jal 0x1b8010
    /* nop */                                                   // 0x005d2988: nop 
    goto label_0x5d29d0;                                        // 0x005d298c: b 0x5d29d0
    /* nop */                                                   // 0x005d2990: nop 
label_0x5d2994:
    func_0055fa20();  // 55fa20                                 // 0x005d2994: jal 0x55fa20
    /* nop */                                                   // 0x005d2998: nop 
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005d299c: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005d29a0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d29a4: sb $v1, 0x10($s0)
    goto label_0x5d29d0;                                        // 0x005d29a8: b 0x5d29d0
    *(uint16_t*)((s0) + 0x16) = 0;                              // 0x005d29ac: sh $zero, 0x16($s0)
label_0x5d29b0:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005d29b0: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005d29b4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005d29b8: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d29bc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d29c0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5d29d0;                           // 0x005d29c4: bgez $v1, 0x5d29d0
    /* nop */                                                   // 0x005d29c8: nop 
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005d29cc: sb $zero, 0x10($s0)
label_0x5d29d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d29d0: ld $ra, 0x10($sp)
label_0x5d29d4:
    s0 = *(vec128_t*)(sp);                                      // 0x005d29d4: lq $s0, 0($sp)
    return;                                                     // 0x005d29d8: jr $ra
    sp = sp + 0x20;                                             // 0x005d29dc: addiu $sp, $sp, 0x20
}