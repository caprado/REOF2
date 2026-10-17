void func_005a3010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a3010: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x005a3014: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a3018: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a301c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a3020: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a3024: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x005a3028: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a302c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a3030: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a3034: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a3044;                           // 0x005a3038: beqz $v0, 0x5a3044
    /* nop */                                                   // 0x005a303c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a3040: sb $zero, 0xa($s0)
label_0x5a3044:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a3044: lbu $v1, 0xa($s0)
    a1 = 1;                                                     // 0x005a3048: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5a30e4;                          // 0x005a304c: beq $v1, $a1, 0x5a30e4
    /* nop */                                                   // 0x005a3050: nop 
    if (v1 == 0) goto label_0x5a3064;                           // 0x005a3054: beqz $v1, 0x5a3064
    /* nop */                                                   // 0x005a3058: nop 
    goto label_0x5a30e8;                                        // 0x005a305c: b 0x5a30e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3060: ld $ra, 0x10($sp)
label_0x5a3064:
    v0 = v1 + 1;                                                // 0x005a3064: addiu $v0, $v1, 1
    a0 = s0;                                                    // 0x005a3068: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a306c: sb $v0, 0xa($s0)
    v1 = 0xa0;                                                  // 0x005a3070: addiu $v1, $zero, 0xa0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005a3074: sb $zero, 1($s0)
    v0 = 0x40 << 16;                                            // 0x005a3078: lui $v0, 0x40
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x005a307c: sb $v1, 0x54b($s0)
    v0 = 0x00400140;  // v0 | 0x140                             // 0x005a3080: ori $v0, $v0, 0x140
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a3084: lw $v1, 0xbb8($s0)
    v0 = v1 | v0;                                               // 0x005a3088: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a308c: sw $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a3090: sb $a1, 0xd14($s0)
    func_0063b140();  // 63b140                                 // 0x005a3094: jal 0x63b140
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a3098: sh $zero, 0x540($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a309c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a30a0: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a30a4: sw $zero, 0x4ec($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005a30a8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5a30c0;                           // 0x005a30ac: bnez $v0, 0x5a30c0
    a0 = s0;                                                    // 0x005a30b0: move $a0, $s0
    func_001af880();  // 1af880                                 // 0x005a30b4: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005a30b8: lbu $a0, 3($s0)
    a0 = s0;                                                    // 0x005a30bc: move $a0, $s0
label_0x5a30c0:
    func_001afb80();  // 1afb80                                 // 0x005a30c0: jal 0x1afb80
    /* nop */                                                   // 0x005a30c4: nop 
    v1 = 1;                                                     // 0x005a30c8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a30e4;                          // 0x005a30cc: bne $v0, $v1, 0x5a30e4
    at = 0x49 << 16;                                            // 0x005a30d0: lui $at, 0x49
    a0 = s0;                                                    // 0x005a30d4: move $a0, $s0
    g_00491347 = v1;  // Global at 0x00491347                   // 0x005a30d8: sb $v1, 0x1347($at)
    func_001b83f0();  // 1b83f0                                 // 0x005a30dc: jal 0x1b83f0
    a1 = 0;                                                     // 0x005a30e0: move $a1, $zero
label_0x5a30e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a30e4: ld $ra, 0x10($sp)
label_0x5a30e8:
    s0 = *(vec128_t*)(sp);                                      // 0x005a30e8: lq $s0, 0($sp)
    return;                                                     // 0x005a30ec: jr $ra
    sp = sp + 0x20;                                             // 0x005a30f0: addiu $sp, $sp, 0x20
}