void func_005b3030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b3030: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x005b3034: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b3038: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b303c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b3040: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b3044: move $s1, $a0
    a2 = *(int8_t*)((a0) + 0xe);                                // 0x005b3048: lb $a2, 0xe($a0)
    if (a2 == v1) goto label_0x5b3078;                          // 0x005b304c: beq $a2, $v1, 0x5b3078
    s0 = a1;                                                    // 0x005b3050: move $s0, $a1
    if (a2 == 0) goto label_0x5b3064;                           // 0x005b3054: beqz $a2, 0x5b3064
    /* nop */                                                   // 0x005b3058: nop 
    goto label_0x5b3104;                                        // 0x005b305c: b 0x5b3104
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b3060: ld $ra, 0x20($sp)
label_0x5b3064:
    v0 = a2 + 1;                                                // 0x005b3064: addiu $v0, $a2, 1
    func_005b3170();  // 5b3170                                 // 0x005b3068: jal 0x5b3170
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x005b306c: sb $v0, 0xe($s1)
    goto label_0x5b3100;                                        // 0x005b3070: b 0x5b3100
    /* nop */                                                   // 0x005b3074: nop 
label_0x5b3078:
    func_00548290();  // 548290                                 // 0x005b3078: jal 0x548290
    a0 = 0x20;                                                  // 0x005b307c: addiu $a0, $zero, 0x20
    if (v0 != 0) goto label_0x5b309c;                           // 0x005b3080: bnez $v0, 0x5b309c
    a0 = 2;                                                     // 0x005b3084: addiu $a0, $zero, 2
    func_00548290();  // 548290                                 // 0x005b3088: jal 0x548290
    a0 = 0x10;                                                  // 0x005b308c: addiu $a0, $zero, 0x10
    if (v0 == 0) goto label_0x5b30b4;                           // 0x005b3090: beqz $v0, 0x5b30b4
    a0 = 0x400;                                                 // 0x005b3094: addiu $a0, $zero, 0x400
    a0 = 2;                                                     // 0x005b3098: addiu $a0, $zero, 2
label_0x5b309c:
    func_001b8010();  // 1b8010                                 // 0x005b309c: jal 0x1b8010
    /* nop */                                                   // 0x005b30a0: nop 
    func_005b1a90();  // 5b1a90                                 // 0x005b30a4: jal 0x5b1a90
    a0 = s1;                                                    // 0x005b30a8: move $a0, $s1
    goto label_0x5b3100;                                        // 0x005b30ac: b 0x5b3100
    /* nop */                                                   // 0x005b30b0: nop 
label_0x5b30b4:
    func_00548290();  // 548290                                 // 0x005b30b4: jal 0x548290
    /* nop */                                                   // 0x005b30b8: nop 
    if (v0 != 0) goto label_0x5b30d8;                           // 0x005b30bc: bnez $v0, 0x5b30d8
    a0 = 1;                                                     // 0x005b30c0: addiu $a0, $zero, 1
    func_00548290();  // 548290                                 // 0x005b30c4: jal 0x548290
    a0 = 0x800;                                                 // 0x005b30c8: addiu $a0, $zero, 0x800
    if (v0 == 0) goto label_0x5b3100;                           // 0x005b30cc: beqz $v0, 0x5b3100
    /* nop */                                                   // 0x005b30d0: nop 
    a0 = 1;                                                     // 0x005b30d4: addiu $a0, $zero, 1
label_0x5b30d8:
    func_001b8010();  // 1b8010                                 // 0x005b30d8: jal 0x1b8010
    /* nop */                                                   // 0x005b30dc: nop 
    if (s0 != 0) goto label_0x5b30f8;                           // 0x005b30e0: bnez $s0, 0x5b30f8
    a0 = s1;                                                    // 0x005b30e4: move $a0, $s1
    func_005b1a70();  // 5b1a70                                 // 0x005b30e8: jal 0x5b1a70
    a0 = s1;                                                    // 0x005b30ec: move $a0, $s1
    goto label_0x5b3100;                                        // 0x005b30f0: b 0x5b3100
    /* nop */                                                   // 0x005b30f4: nop 
label_0x5b30f8:
    func_005b1a50();  // 5b1a50                                 // 0x005b30f8: jal 0x5b1a50
    /* nop */                                                   // 0x005b30fc: nop 
label_0x5b3100:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b3100: ld $ra, 0x20($sp)
label_0x5b3104:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b3104: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3108: lq $s0, 0($sp)
    return;                                                     // 0x005b310c: jr $ra
    sp = sp + 0x30;                                             // 0x005b3110: addiu $sp, $sp, 0x30
}