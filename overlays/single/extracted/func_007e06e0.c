void func_007e06e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e06e0: addiu $sp, $sp, -0x20
    v0 = 0x65;                                                  // 0x007e06e4: addiu $v0, $zero, 0x65
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e06e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e06ec: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e06f0: lbu $v1, 0x101b($a0)
    a1 = *(int32_t*)((a0) + 0x1084);                            // 0x007e06f4: lw $a1, 0x1084($a0)
    if (v1 == v0) goto label_0x7e07b4;                          // 0x007e06f8: beq $v1, $v0, 0x7e07b4
    s0 = a0;                                                    // 0x007e06fc: move $s0, $a0
    v0 = 0x64;                                                  // 0x007e0700: addiu $v0, $zero, 0x64
    if (v1 == v0) goto label_0x7e07a0;                          // 0x007e0704: beq $v1, $v0, 0x7e07a0
    v0 = v1 + 1;                                                // 0x007e0708: addiu $v0, $v1, 1
    v0 = 2;                                                     // 0x007e070c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7e07c8;                          // 0x007e0710: beq $v1, $v0, 0x7e07c8
    v0 = 1;                                                     // 0x007e0714: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e074c;                          // 0x007e0718: beq $v1, $v0, 0x7e074c
    /* nop */                                                   // 0x007e071c: nop 
    if (v1 == 0) goto label_0x7e0730;                           // 0x007e0720: beqz $v1, 0x7e0730
    /* nop */                                                   // 0x007e0724: nop 
    goto label_0x7e07cc;                                        // 0x007e0728: b 0x7e07cc
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e072c: lbu $v1, 0x101b($s0)
label_0x7e0730:
    v0 = *(int8_t*)(a1);                                        // 0x007e0730: lb $v0, 0($a1)
    if (v0 != 0) goto label_0x7e0748;                           // 0x007e0734: bnez $v0, 0x7e0748
    v0 = v1 + 1;                                                // 0x007e0738: addiu $v0, $v1, 1
    v0 = 0xff;                                                  // 0x007e073c: addiu $v0, $zero, 0xff
    goto label_0x7e07c8;                                        // 0x007e0740: b 0x7e07c8
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0744: sb $v0, 0x101b($s0)
label_0x7e0748:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0748: sb $v0, 0x101b($s0)
label_0x7e074c:
    a3 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e074c: lbu $a3, 0x101b($s0)
    a2 = 0x72 << 16;                                            // 0x007e0750: lui $a2, 0x72
    a2 = 0x00726f90;  // a2 + 0x6f90                            // 0x007e0754: addiu $a2, $a2, 0x6f90
    v1 = 5;                                                     // 0x007e0758: addiu $v1, $zero, 5
    v0 = 1;                                                     // 0x007e075c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x007e0760: move $a0, $s0
    a1 = 6;                                                     // 0x007e0764: addiu $a1, $zero, 6
    a3 = a3 + 1;                                                // 0x007e0768: addiu $a3, $a3, 1
    *(uint8_t*)((s0) + 0x101b) = a3;                            // 0x007e076c: sb $a3, 0x101b($s0)
    t0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007e0770: lhu $t0, 0xcb8($s0)
    a3 = t0 << 4;                                               // 0x007e0774: sll $a3, $t0, 4
    a3 = a3 + t0;                                               // 0x007e0778: addu $a3, $a3, $t0
    a3 = a3 << 2;                                               // 0x007e077c: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x007e0780: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x007e0784: lw $a2, 0($a2)
    a2 = a2 & 8;                                                // 0x007e0788: andi $a2, $a2, 8
    if (a2 == 0) v1 = v0;                                       // 0x007e078c: movz $v1, $v0, $a2
    func_007e2180();  // 7e2180                                 // 0x007e0790: jal 0x7e2180
    *(uint16_t*)((s0) + 0x105e) = v1;                           // 0x007e0794: sh $v1, 0x105e($s0)
    goto label_0x7e07c8;                                        // 0x007e0798: b 0x7e07c8
    /* nop */                                                   // 0x007e079c: nop 
label_0x7e07a0:
    a1 = 3;                                                     // 0x007e07a0: addiu $a1, $zero, 3
    func_007e2180();  // 7e2180                                 // 0x007e07a4: jal 0x7e2180
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e07a8: sb $v0, 0x101b($s0)
    goto label_0x7e07c8;                                        // 0x007e07ac: b 0x7e07c8
    /* nop */                                                   // 0x007e07b0: nop 
label_0x7e07b4:
    v0 = *(int32_t*)((s0) + 0x1064);                            // 0x007e07b4: lw $v0, 0x1064($s0)
    v0 = v0 & 4;                                                // 0x007e07b8: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x7e07c8;                           // 0x007e07bc: beqz $v0, 0x7e07c8
    v0 = 0xff;                                                  // 0x007e07c0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e07c4: sb $v0, 0x101b($s0)
label_0x7e07c8:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e07c8: lbu $v1, 0x101b($s0)
label_0x7e07cc:
    v0 = 0xff;                                                  // 0x007e07cc: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7e07e4;                          // 0x007e07d0: beq $v1, $v0, 0x7e07e4
    /* nop */                                                   // 0x007e07d4: nop 
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007e07d8: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7e07ec;                           // 0x007e07dc: bnez $v0, 0x7e07ec
    v0 = 0;                                                     // 0x007e07e0: move $v0, $zero
label_0x7e07e4:
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e07e4: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e07e8: addiu $v0, $zero, 1
label_0x7e07ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e07ec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e07f0: lq $s0, 0($sp)
    return;                                                     // 0x007e07f4: jr $ra
    sp = sp + 0x20;                                             // 0x007e07f8: addiu $sp, $sp, 0x20
}