void func_006f31c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f31c0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f31c4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f31c8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006f31cc: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f31d0: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0xe8);                              // 0x006f31d4: lw $v0, 0xe8($v1)
    a3 = (a3 < v0) ? 1 : 0;                                     // 0x006f31d8: slt $a3, $a3, $v0
    if (a3 != 0) goto label_0x6f31fc;                           // 0x006f31dc: bnez $a3, 0x6f31fc
    a0 = 0x14;                                                  // 0x006f31e0: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((v1) + 0xf4);                              // 0x006f31e4: lw $v0, 0xf4($v1)
    if (v0 != a2) { a1 = 0xa0; goto label_0x6f3200; }           // 0x006f31e8: bnel $v0, $a2, 0x6f3200
    /* (delay slot executed only when the branch above is taken) */  // 0x006f31ec: addiu $a1, $zero, 0xa0
    v0 = *(int32_t*)((v1) + 0xec);                              // 0x006f31f0: lw $v0, 0xec($v1)
    if (v0 == a1) goto label_0x6f3218;                          // 0x006f31f4: beq $v0, $a1, 0x6f3218
    /* nop */                                                   // 0x006f31f8: nop 
label_0x6f31fc:
    a1 = 0xa0;                                                  // 0x006f31fc: addiu $a1, $zero, 0xa0
label_0x6f3200:
    a2 = 0x7f;                                                  // 0x006f3200: addiu $a2, $zero, 0x7f
    a3 = 0;                                                     // 0x006f3204: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f3208: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f320c: move $t0, $zero
    goto label_0x6f32bc;                                        // 0x006f3210: b 0x6f32bc
    v0 = -1;                                                    // 0x006f3214: addiu $v0, $zero, -1
label_0x6f3218:
    func_00104ef8();  // 104ef8                                 // 0x006f3218: jal 0x104ef8
    /* nop */                                                   // 0x006f321c: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006f3220: sw $zero, 0($v0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006f3224: lw $a0, 0x10($s0)
    if (a0 == 0) goto label_0x6f3254;                           // 0x006f3228: beqz $a0, 0x6f3254
    v1 = 2;                                                     // 0x006f322c: addiu $v1, $zero, 2
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f3230: lw $v0, 0x54($s0)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006f3234: sw $v1, 0x18($s0)
    v1 = *(int32_t*)((v0) + 0xac);                              // 0x006f3238: lw $v1, 0xac($v0)
    a1 = *(int32_t*)((v0) + 0xa8);                              // 0x006f323c: lw $a1, 0xa8($v0)
    a2 = *(int32_t*)((v0) + 0xa4);                              // 0x006f3240: lw $a2, 0xa4($v0)
    func_006c2df0();  // 6c2df0                                 // 0x006f3244: jal 0x6c2df0
    a1 = v1 + a1;                                               // 0x006f3248: addu $a1, $v1, $a1
    goto label_0x6f3270;                                        // 0x006f324c: b 0x6f3270
    a0 = v0;                                                    // 0x006f3250: move $a0, $v0
label_0x6f3254:
    a0 = 0x14;                                                  // 0x006f3254: addiu $a0, $zero, 0x14
    a1 = 0xa0;                                                  // 0x006f3258: addiu $a1, $zero, 0xa0
    a2 = 0x80;                                                  // 0x006f325c: addiu $a2, $zero, 0x80
    a3 = 0;                                                     // 0x006f3260: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f3264: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f3268: move $t0, $zero
    a0 = -1;                                                    // 0x006f326c: addiu $a0, $zero, -1
label_0x6f3270:
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f3270: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006f3274: lw $v0, 0xa4($v1)
    if (a0 != v0) goto label_0x6f3294;                          // 0x006f3278: bne $a0, $v0, 0x6f3294
    v0 = 1;                                                     // 0x006f327c: addiu $v0, $zero, 1
    *(uint32_t*)((v1) + 0xa4) = 0;                              // 0x006f3280: sw $zero, 0xa4($v1)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006f3284: sw $v0, 0x18($s0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f3288: lw $v1, 0x54($s0)
    goto label_0x6f32bc;                                        // 0x006f328c: b 0x6f32bc
    v0 = *(int32_t*)((v1) + 0xf0);                              // 0x006f3290: lw $v0, 0xf0($v1)
label_0x6f3294:
    if (a0 <= 0) goto label_0x6f32bc;                           // 0x006f3294: blez $a0, 0x6f32bc
    v0 = a0;                                                    // 0x006f3298: move $v0, $a0
    v0 = *(int32_t*)((v1) + 0xa8);                              // 0x006f329c: lw $v0, 0xa8($v1)
    v0 = v0 + a0;                                               // 0x006f32a0: addu $v0, $v0, $a0
    *(uint32_t*)((v1) + 0xa8) = v0;                             // 0x006f32a4: sw $v0, 0xa8($v1)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f32a8: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006f32ac: lw $v0, 0xa4($v1)
    v0 = v0 - a0;                                               // 0x006f32b0: subu $v0, $v0, $a0
    goto label_0x6f3218;                                        // 0x006f32b4: b 0x6f3218
    *(uint32_t*)((v1) + 0xa4) = v0;                             // 0x006f32b8: sw $v0, 0xa4($v1)
label_0x6f32bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f32bc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f32c0: ld $s0, 0($sp)
    return;                                                     // 0x006f32c4: jr $ra
    sp = sp + 0x20;                                             // 0x006f32c8: addiu $sp, $sp, 0x20
}