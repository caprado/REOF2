void func_005ac880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ac880: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ac884: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ac888: sq $s0, 0($sp)
    func_00545bb0();  // 545bb0                                 // 0x005ac88c: jal 0x545bb0
    s0 = a0;                                                    // 0x005ac890: move $s0, $a0
    if (v0 != 0) goto label_0x5ac980;                           // 0x005ac894: bnez $v0, 0x5ac980
    /* nop */                                                   // 0x005ac898: nop 
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005ac89c: lb $a0, 1($s0)
    v1 = 0xa;                                                   // 0x005ac8a0: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5ac960;                          // 0x005ac8a4: beq $a0, $v1, 0x5ac960
    v1 = 3;                                                     // 0x005ac8a8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5ac92c;                          // 0x005ac8ac: beq $a0, $v1, 0x5ac92c
    /* nop */                                                   // 0x005ac8b0: nop 
    v1 = 6;                                                     // 0x005ac8b4: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x5ac918;                          // 0x005ac8b8: beq $a0, $v1, 0x5ac918
    v1 = 7;                                                     // 0x005ac8bc: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5ac904;                          // 0x005ac8c0: beq $a0, $v1, 0x5ac904
    /* nop */                                                   // 0x005ac8c4: nop 
    v1 = 1;                                                     // 0x005ac8c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5ac8f4;                          // 0x005ac8cc: beq $a0, $v1, 0x5ac8f4
    /* nop */                                                   // 0x005ac8d0: nop 
    if (a0 == 0) goto label_0x5ac8e4;                           // 0x005ac8d4: beqz $a0, 0x5ac8e4
    /* nop */                                                   // 0x005ac8d8: nop 
    goto label_0x5ac984;                                        // 0x005ac8dc: b 0x5ac984
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ac8e0: ld $ra, 0x10($sp)
label_0x5ac8e4:
    func_005ac990();  // 5ac990                                 // 0x005ac8e4: jal 0x5ac990
    a0 = s0;                                                    // 0x005ac8e8: move $a0, $s0
    goto label_0x5ac980;                                        // 0x005ac8ec: b 0x5ac980
    /* nop */                                                   // 0x005ac8f0: nop 
label_0x5ac8f4:
    func_005b1b40();  // 5b1b40                                 // 0x005ac8f4: jal 0x5b1b40
    a0 = s0;                                                    // 0x005ac8f8: move $a0, $s0
    goto label_0x5ac980;                                        // 0x005ac8fc: b 0x5ac980
    /* nop */                                                   // 0x005ac900: nop 
label_0x5ac904:
    a0 = s0;                                                    // 0x005ac904: move $a0, $s0
    func_005b3030();  // 5b3030                                 // 0x005ac908: jal 0x5b3030
    a1 = 0;                                                     // 0x005ac90c: move $a1, $zero
    goto label_0x5ac980;                                        // 0x005ac910: b 0x5ac980
    /* nop */                                                   // 0x005ac914: nop 
label_0x5ac918:
    a0 = s0;                                                    // 0x005ac918: move $a0, $s0
    func_005b3030();  // 5b3030                                 // 0x005ac91c: jal 0x5b3030
    a1 = 1;                                                     // 0x005ac920: addiu $a1, $zero, 1
    goto label_0x5ac980;                                        // 0x005ac924: b 0x5ac980
    /* nop */                                                   // 0x005ac928: nop 
label_0x5ac92c:
    func_005ccf50();  // 5ccf50                                 // 0x005ac92c: jal 0x5ccf50
    a0 = s0;                                                    // 0x005ac930: move $a0, $s0
    v1 = 1;                                                     // 0x005ac934: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5ac94c;                          // 0x005ac938: beq $v0, $v1, 0x5ac94c
    a0 = s0;                                                    // 0x005ac93c: move $a0, $s0
    v1 = -2;                                                    // 0x005ac940: addiu $v1, $zero, -2
    if (v0 != v1) goto label_0x5ac980;                          // 0x005ac944: bne $v0, $v1, 0x5ac980
    /* nop */                                                   // 0x005ac948: nop 
label_0x5ac94c:
    func_005cd020();  // 5cd020                                 // 0x005ac94c: jal 0x5cd020
    /* nop */                                                   // 0x005ac950: nop 
    v1 = 6;                                                     // 0x005ac954: addiu $v1, $zero, 6
    goto label_0x5ac980;                                        // 0x005ac958: b 0x5ac980
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005ac95c: sb $v1, 0xf($s0)
label_0x5ac960:
    func_005a4250();  // 5a4250                                 // 0x005ac960: jal 0x5a4250
    /* nop */                                                   // 0x005ac964: nop 
    if (v0 == 0) goto label_0x5ac980;                           // 0x005ac968: beqz $v0, 0x5ac980
    a0 = s0;                                                    // 0x005ac96c: move $a0, $s0
    func_005a4180();  // 5a4180                                 // 0x005ac970: jal 0x5a4180
    /* nop */                                                   // 0x005ac974: nop 
    v1 = 6;                                                     // 0x005ac978: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005ac97c: sb $v1, 0xf($s0)
label_0x5ac980:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ac980: ld $ra, 0x10($sp)
label_0x5ac984:
    s0 = *(vec128_t*)(sp);                                      // 0x005ac984: lq $s0, 0($sp)
    return;                                                     // 0x005ac988: jr $ra
    sp = sp + 0x20;                                             // 0x005ac98c: addiu $sp, $sp, 0x20
}