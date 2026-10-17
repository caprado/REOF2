void func_005b2800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005b2800: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005b2804: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b2808: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b280c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005b2810: move $s2, $a0
    func_00549280();  // 549280                                 // 0x005b2814: jal 0x549280
    *(vec128_t*)(sp) = s0;                                      // 0x005b2818: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x5b2984;                           // 0x005b281c: beqz $v0, 0x5b2984
    a0 = 1;                                                     // 0x005b2820: addiu $a0, $zero, 1
    v1 = 0x6b;                                                  // 0x005b2824: addiu $v1, $zero, 0x6b
    *(uint8_t*)(v0) = a0;                                       // 0x005b2828: sb $a0, 0($v0)
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005b282c: sb $a0, 1($v0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005b2830: sh $v1, 0x22($v0)
    *(uint32_t*)((v0) + 0x30) = a0;                             // 0x005b2834: sw $a0, 0x30($v0)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005b2838: sb $zero, 2($v0)
    s0 = *(int8_t*)((s2) + 0x8fd);                              // 0x005b283c: lb $s0, 0x8fd($s2)
    at = (s0 < 8) ? 1 : 0;                                      // 0x005b2840: slti $at, $s0, 8
    if (at != 0) goto label_0x5b2850;                           // 0x005b2844: bnez $at, 0x5b2850
    s1 = 0;                                                     // 0x005b2848: move $s1, $zero
    s0 = 7;                                                     // 0x005b284c: addiu $s0, $zero, 7
label_0x5b2850:
    goto label_0x5b28e4;                                        // 0x005b2850: b 0x5b28e4
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x005b2854: slt $v0, $s1, $s0
label_0x5b2858:
    func_00549280();  // 549280                                 // 0x005b2858: jal 0x549280
    /* nop */                                                   // 0x005b285c: nop 
    if (v0 == 0) goto label_0x5b2984;                           // 0x005b2860: beqz $v0, 0x5b2984
    a2 = 1;                                                     // 0x005b2864: addiu $a2, $zero, 1
    v1 = 0x6c;                                                  // 0x005b2868: addiu $v1, $zero, 0x6c
    *(uint8_t*)(v0) = a2;                                       // 0x005b286c: sb $a2, 0($v0)
    a1 = 0x28;                                                  // 0x005b2870: addiu $a1, $zero, 0x28
    *(uint8_t*)((v0) + 1) = a2;                                 // 0x005b2874: sb $a2, 1($v0)
    a0 = s1 << 1;                                               // 0x005b2878: sll $a0, $s1, 1
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005b287c: sh $v1, 0x22($v0)
    v1 = 0x5f << 16;                                            // 0x005b2880: lui $v1, 0x5f
    *(uint32_t*)((v0) + 0x30) = a2;                             // 0x005b2884: sw $a2, 0x30($v0)
    v1 = 0x005e8910;  // v1 + -0x76f0                           // 0x005b2888: addiu $v1, $v1, -0x76f0
    *(uint16_t*)((v0) + 0x26) = a1;                             // 0x005b288c: sh $a1, 0x26($v0)
    a0 = v1 + a0;                                               // 0x005b2890: addu $a0, $v1, $a0
    a0 = *(int16_t*)(a0);                                       // 0x005b2894: lh $a0, 0($a0)
    v1 = 0x5b << 16;                                            // 0x005b2898: lui $v1, 0x5b
    v1 = 0x005b2d90;  // v1 + 0x2d90                            // 0x005b289c: addiu $v1, $v1, 0x2d90
    *(uint16_t*)((v0) + 0x28) = a0;                             // 0x005b28a0: sh $a0, 0x28($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b28a4: sw $v1, 0xc($v0)
    func_00549280();  // 549280                                 // 0x005b28a8: jal 0x549280
    *(uint8_t*)((v0) + 3) = s1;                                 // 0x005b28ac: sb $s1, 3($v0)
    if (v0 == 0) goto label_0x5b2984;                           // 0x005b28b0: beqz $v0, 0x5b2984
    a1 = 1;                                                     // 0x005b28b4: addiu $a1, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005b28b8: lui $v1, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005b28bc: sb $a1, 0($v0)
    a0 = 0x64;                                                  // 0x005b28c0: addiu $a0, $zero, 0x64
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005b28c4: sb $a1, 1($v0)
    v1 = 0x005b2dd0;  // v1 + 0x2dd0                            // 0x005b28c8: addiu $v1, $v1, 0x2dd0
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005b28cc: sh $a0, 0x22($v0)
    *(uint32_t*)((v0) + 0x30) = a1;                             // 0x005b28d0: sw $a1, 0x30($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b28d4: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s1;                                 // 0x005b28d8: sb $s1, 3($v0)
    s1 = s1 + 1;                                                // 0x005b28dc: addiu $s1, $s1, 1
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x005b28e0: slt $v0, $s1, $s0
label_0x5b28e4:
    if (v0 != 0) goto label_0x5b2858;                           // 0x005b28e4: bnez $v0, 0x5b2858
    /* nop */                                                   // 0x005b28e8: nop 
    func_00549280();  // 549280                                 // 0x005b28ec: jal 0x549280
    /* nop */                                                   // 0x005b28f0: nop 
    if (v0 == 0) goto label_0x5b2984;                           // 0x005b28f4: beqz $v0, 0x5b2984
    a1 = 1;                                                     // 0x005b28f8: addiu $a1, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005b28fc: lui $v1, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005b2900: sb $a1, 0($v0)
    a0 = 0x6d;                                                  // 0x005b2904: addiu $a0, $zero, 0x6d
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005b2908: sb $zero, 1($v0)
    v1 = 0x005b2b80;  // v1 + 0x2b80                            // 0x005b290c: addiu $v1, $v1, 0x2b80
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005b2910: sh $a0, 0x22($v0)
    *(uint32_t*)((v0) + 0x30) = a1;                             // 0x005b2914: sw $a1, 0x30($v0)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005b2918: sb $zero, 2($v0)
    func_00549280();  // 549280                                 // 0x005b291c: jal 0x549280
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b2920: sw $v1, 0xc($v0)
    if (v0 == 0) goto label_0x5b2984;                           // 0x005b2924: beqz $v0, 0x5b2984
    a1 = 1;                                                     // 0x005b2928: addiu $a1, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005b292c: lui $v1, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005b2930: sb $a1, 0($v0)
    a0 = 0x6e;                                                  // 0x005b2934: addiu $a0, $zero, 0x6e
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005b2938: sb $zero, 1($v0)
    v1 = 0x005b2b80;  // v1 + 0x2b80                            // 0x005b293c: addiu $v1, $v1, 0x2b80
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005b2940: sh $a0, 0x22($v0)
    *(uint32_t*)((v0) + 0x30) = a1;                             // 0x005b2944: sw $a1, 0x30($v0)
    *(uint8_t*)((v0) + 2) = a1;                                 // 0x005b2948: sb $a1, 2($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b294c: sw $v1, 0xc($v0)
    v0 = *(int8_t*)((s2) + 0x8fd);                              // 0x005b2950: lb $v0, 0x8fd($s2)
    if (v0 == 0) goto label_0x5b2974;                           // 0x005b2954: beqz $v0, 0x5b2974
    a0 = 0xc;                                                   // 0x005b2958: addiu $a0, $zero, 0xc
    a2 = s2 + 0x901;                                            // 0x005b295c: addiu $a2, $s2, 0x901
    a0 = 0xa;                                                   // 0x005b2960: addiu $a0, $zero, 0xa
    a1 = 0;                                                     // 0x005b2964: move $a1, $zero
    func_0054f460();  // 54f460                                 // 0x005b2968: jal 0x54f460
    a3 = 2;                                                     // 0x005b296c: addiu $a3, $zero, 2
    a0 = 0xc;                                                   // 0x005b2970: addiu $a0, $zero, 0xc
label_0x5b2974:
    func_005518e0();  // 5518e0                                 // 0x005b2974: jal 0x5518e0
    /* nop */                                                   // 0x005b2978: nop 
    func_00551b40();  // 551b40                                 // 0x005b297c: jal 0x551b40
    /* nop */                                                   // 0x005b2980: nop 
label_0x5b2984:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b2984: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b2988: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b298c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b2990: lq $s0, 0($sp)
    return;                                                     // 0x005b2994: jr $ra
    sp = sp + 0x40;                                             // 0x005b2998: addiu $sp, $sp, 0x40
}