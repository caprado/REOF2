void func_006bb320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006bb320: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bb324: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bb328: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006bb32c: move $s0, $a0
    a0 = a1;                                                    // 0x006bb330: move $a0, $a1
    func_001c15a0();  // 1c15a0                                 // 0x006bb334: jal 0x1c15a0
    a1 = sp + 0x60;                                             // 0x006bb338: addiu $a1, $sp, 0x60
    at = 0x36 << 16;                                            // 0x006bb33c: lui $at, 0x36
    v1 = 0x49 << 16;                                            // 0x006bb340: lui $v1, 0x49
    a0 = g_00361820;  // Global at 0x00361820                   // 0x006bb344: lw $a0, 0x1820($at)
    v1 = 0x00490f44;  // v1 + 0xf44                             // 0x006bb348: addiu $v1, $v1, 0xf44
    at = 0x49 << 16;                                            // 0x006bb34c: lui $at, 0x49
    v1 = v1 + a0;                                               // 0x006bb350: addu $v1, $v1, $a0
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006bb354: lbu $v0, 0x12bd($at)
    v1 = *(uint8_t*)(v1);                                       // 0x006bb358: lbu $v1, 0($v1)
    v0 = v0 + 1;                                                // 0x006bb35c: addiu $v0, $v0, 1
    if (v1 != v0) goto label_0x6bb3c4;                          // 0x006bb360: bne $v1, $v0, 0x6bb3c4
    a0 = sp + 0x20;                                             // 0x006bb364: addiu $a0, $sp, 0x20
    func_0010ac68();  // 10ac68                                 // 0x006bb368: jal 0x10ac68
    a1 = sp + 0x60;                                             // 0x006bb36c: addiu $a1, $sp, 0x60
    a0 = sp + 0x20;                                             // 0x006bb370: addiu $a0, $sp, 0x20
    func_0010a990();  // 10a990                                 // 0x006bb374: jal 0x10a990
    a1 = 0xa;                                                   // 0x006bb378: addiu $a1, $zero, 0xa
    if (v0 == 0) goto label_0x6bb3c4;                           // 0x006bb37c: beqz $v0, 0x6bb3c4
    /* nop */                                                   // 0x006bb380: nop 
    *(uint8_t*)(v0) = 0;                                        // 0x006bb384: sb $zero, 0($v0)
    func_001b6150();  // 1b6150                                 // 0x006bb388: jal 0x1b6150
    a0 = sp + 0x20;                                             // 0x006bb38c: addiu $a0, $sp, 0x20
    if (v0 == 0) goto label_0x6bb3c4;                           // 0x006bb390: beqz $v0, 0x6bb3c4
    /* nop */                                                   // 0x006bb394: nop 
    v1 = *(int8_t*)((sp) + 0x20);                               // 0x006bb398: lb $v1, 0x20($sp)
    v0 = 0x40;                                                  // 0x006bb39c: addiu $v0, $zero, 0x40
    if (v1 != v0) goto label_0x6bb3c4;                          // 0x006bb3a0: bne $v1, $v0, 0x6bb3c4
    a0 = sp + 0x60;                                             // 0x006bb3a4: addiu $a0, $sp, 0x60
    func_0010a990();  // 10a990                                 // 0x006bb3a8: jal 0x10a990
    a1 = 0xa;                                                   // 0x006bb3ac: addiu $a1, $zero, 0xa
    a0 = s0 + 0x28;                                             // 0x006bb3b0: addiu $a0, $s0, 0x28
    func_0010ac68();  // 10ac68                                 // 0x006bb3b4: jal 0x10ac68
    a1 = v0 + 1;                                                // 0x006bb3b8: addiu $a1, $v0, 1
    goto label_0x6bb3f4;                                        // 0x006bb3bc: b 0x6bb3f4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb3c0: ld $ra, 0x10($sp)
label_0x6bb3c4:
    v1 = *(int8_t*)((sp) + 0x60);                               // 0x006bb3c4: lb $v1, 0x60($sp)
    v0 = 0x40;                                                  // 0x006bb3c8: addiu $v0, $zero, 0x40
    if (v1 != v0) goto label_0x6bb3e8;                          // 0x006bb3cc: bne $v1, $v0, 0x6bb3e8
    a0 = s0 + 0x28;                                             // 0x006bb3d0: addiu $a0, $s0, 0x28
    a0 = s0 + 0x28;                                             // 0x006bb3d4: addiu $a0, $s0, 0x28
    func_0010ac68();  // 10ac68                                 // 0x006bb3d8: jal 0x10ac68
    a1 = sp + 0x61;                                             // 0x006bb3dc: addiu $a1, $sp, 0x61
    goto label_0x6bb3f0;                                        // 0x006bb3e0: b 0x6bb3f0
    /* nop */                                                   // 0x006bb3e4: nop 
label_0x6bb3e8:
    func_0010ac68();  // 10ac68                                 // 0x006bb3e8: jal 0x10ac68
    a1 = sp + 0x60;                                             // 0x006bb3ec: addiu $a1, $sp, 0x60
label_0x6bb3f0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb3f0: ld $ra, 0x10($sp)
label_0x6bb3f4:
    s0 = *(vec128_t*)(sp);                                      // 0x006bb3f4: lq $s0, 0($sp)
    return;                                                     // 0x006bb3f8: jr $ra
    sp = sp + 0xa0;                                             // 0x006bb3fc: addiu $sp, $sp, 0xa0
}