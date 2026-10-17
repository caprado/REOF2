void func_007e0180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e0180: addiu $sp, $sp, -0x20
    v0 = 0x65;                                                  // 0x007e0184: addiu $v0, $zero, 0x65
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e0188: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e018c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e0190: lbu $v1, 0x101b($a0)
    a1 = *(int32_t*)((a0) + 0x1084);                            // 0x007e0194: lw $a1, 0x1084($a0)
    if (v1 == v0) goto label_0x7e0234;                          // 0x007e0198: beq $v1, $v0, 0x7e0234
    s0 = a0;                                                    // 0x007e019c: move $s0, $a0
    v0 = 0x64;                                                  // 0x007e01a0: addiu $v0, $zero, 0x64
    if (v1 == v0) goto label_0x7e0220;                          // 0x007e01a4: beq $v1, $v0, 0x7e0220
    v0 = v1 + 1;                                                // 0x007e01a8: addiu $v0, $v1, 1
    v0 = 2;                                                     // 0x007e01ac: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7e0248;                          // 0x007e01b0: beq $v1, $v0, 0x7e0248
    v0 = 1;                                                     // 0x007e01b4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e01d4;                          // 0x007e01b8: beq $v1, $v0, 0x7e01d4
    /* nop */                                                   // 0x007e01bc: nop 
    if (v1 == 0) goto label_0x7e01d0;                           // 0x007e01c0: beqz $v1, 0x7e01d0
    v0 = v1 + 1;                                                // 0x007e01c4: addiu $v0, $v1, 1
    goto label_0x7e024c;                                        // 0x007e01c8: b 0x7e024c
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e01cc: lbu $v1, 0x101b($s0)
label_0x7e01d0:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e01d0: sb $v0, 0x101b($s0)
label_0x7e01d4:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e01d4: lbu $v1, 0x101b($s0)
    v0 = 0x2b;                                                  // 0x007e01d8: addiu $v0, $zero, 0x2b
    v1 = v1 + 1;                                                // 0x007e01dc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x101b) = v1;                            // 0x007e01e0: sb $v1, 0x101b($s0)
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x007e01e4: lbu $v1, 3($a1)
    if (v1 != v0) goto label_0x7e0208;                          // 0x007e01e8: bne $v1, $v0, 0x7e0208
    v0 = 0x100;                                                 // 0x007e01ec: addiu $v0, $zero, 0x100
    v0 = *(uint16_t*)((a1) + 0xbd2);                            // 0x007e01f0: lhu $v0, 0xbd2($a1)
    if (v0 != 0) goto label_0x7e0204;                           // 0x007e01f4: bnez $v0, 0x7e0204
    v0 = 0x14;                                                  // 0x007e01f8: addiu $v0, $zero, 0x14
    goto label_0x7e020c;                                        // 0x007e01fc: b 0x7e020c
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007e0200: sh $v0, 0x105e($s0)
label_0x7e0204:
    v0 = 0x100;                                                 // 0x007e0204: addiu $v0, $zero, 0x100
label_0x7e0208:
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007e0208: sh $v0, 0x105e($s0)
label_0x7e020c:
    a0 = s0;                                                    // 0x007e020c: move $a0, $s0
    func_007e2180();  // 7e2180                                 // 0x007e0210: jal 0x7e2180
    a1 = 4;                                                     // 0x007e0214: addiu $a1, $zero, 4
    goto label_0x7e0248;                                        // 0x007e0218: b 0x7e0248
    /* nop */                                                   // 0x007e021c: nop 
label_0x7e0220:
    a1 = 3;                                                     // 0x007e0220: addiu $a1, $zero, 3
    func_007e2180();  // 7e2180                                 // 0x007e0224: jal 0x7e2180
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0228: sb $v0, 0x101b($s0)
    goto label_0x7e0248;                                        // 0x007e022c: b 0x7e0248
    /* nop */                                                   // 0x007e0230: nop 
label_0x7e0234:
    v0 = *(int32_t*)((s0) + 0x1064);                            // 0x007e0234: lw $v0, 0x1064($s0)
    v0 = v0 & 4;                                                // 0x007e0238: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x7e0248;                           // 0x007e023c: beqz $v0, 0x7e0248
    v0 = 0xff;                                                  // 0x007e0240: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0244: sb $v0, 0x101b($s0)
label_0x7e0248:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0248: lbu $v1, 0x101b($s0)
label_0x7e024c:
    v0 = 0xff;                                                  // 0x007e024c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7e0264;                          // 0x007e0250: beq $v1, $v0, 0x7e0264
    /* nop */                                                   // 0x007e0254: nop 
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007e0258: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7e026c;                           // 0x007e025c: bnez $v0, 0x7e026c
    v0 = 0;                                                     // 0x007e0260: move $v0, $zero
label_0x7e0264:
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0264: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e0268: addiu $v0, $zero, 1
label_0x7e026c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e026c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e0270: lq $s0, 0($sp)
    return;                                                     // 0x007e0274: jr $ra
    sp = sp + 0x20;                                             // 0x007e0278: addiu $sp, $sp, 0x20
}