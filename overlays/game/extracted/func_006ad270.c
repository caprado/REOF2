void func_006ad270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ad270: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006ad274: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ad278: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ad27c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ad280: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6ad2c0;                          // 0x006ad284: beq $a1, $v1, 0x6ad2c0
    s0 = a0;                                                    // 0x006ad288: move $s0, $a0
    if (a1 == 0) goto label_0x6ad29c;                           // 0x006ad28c: beqz $a1, 0x6ad29c
    /* nop */                                                   // 0x006ad290: nop 
    goto label_0x6ad338;                                        // 0x006ad294: b 0x6ad338
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad298: ld $ra, 0x10($sp)
label_0x6ad29c:
    v0 = a1 + 1;                                                // 0x006ad29c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ad2a0: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x006ad2a4: move $a1, $zero
    func_006b12f0();  // 6b12f0                                 // 0x006ad2a8: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ad2ac: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006ad2b0: jal 0x55efb0
    a0 = s0;                                                    // 0x006ad2b4: move $a0, $s0
    goto label_0x6ad334;                                        // 0x006ad2b8: b 0x6ad334
    /* nop */                                                   // 0x006ad2bc: nop 
label_0x6ad2c0:
    v0 = 0x3f80 << 16;                                          // 0x006ad2c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ad2c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ad2c8: jal 0x55eb00
    /* nop */                                                   // 0x006ad2cc: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006ad2d0: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x006ad2d4: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006ad2d8: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6ad310;                          // 0x006ad2dc: bne $a0, $v1, 0x6ad310
    /* nop */                                                   // 0x006ad2e0: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006ad2e4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006ad2e8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006ad2ec: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006ad2f0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006ad2f4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6ad334;                            // 0x006ad2f8: bgtz $v1, 0x6ad334
    a0 = s0;                                                    // 0x006ad2fc: move $a0, $s0
    func_006af1a0();  // 6af1a0                                 // 0x006ad300: jal 0x6af1a0
    /* nop */                                                   // 0x006ad304: nop 
    goto label_0x6ad334;                                        // 0x006ad308: b 0x6ad334
    /* nop */                                                   // 0x006ad30c: nop 
label_0x6ad310:
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x006ad310: lh $v1, 0x12($s0)
    if (v1 != 0) goto label_0x6ad334;                           // 0x006ad314: bnez $v1, 0x6ad334
    a0 = s0;                                                    // 0x006ad318: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006ad31c: jal 0x612150
    a1 = 0xfa;                                                  // 0x006ad320: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6ad334;                           // 0x006ad324: beqz $v0, 0x6ad334
    a0 = s0;                                                    // 0x006ad328: move $a0, $s0
    func_006af250();  // 6af250                                 // 0x006ad32c: jal 0x6af250
    /* nop */                                                   // 0x006ad330: nop 
label_0x6ad334:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad334: ld $ra, 0x10($sp)
label_0x6ad338:
    s0 = *(vec128_t*)(sp);                                      // 0x006ad338: lq $s0, 0($sp)
    return;                                                     // 0x006ad33c: jr $ra
    sp = sp + 0x20;                                             // 0x006ad340: addiu $sp, $sp, 0x20
}