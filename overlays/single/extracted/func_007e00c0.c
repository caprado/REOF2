void func_007e00c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e00c0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007e00c4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e00c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e00cc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e00d0: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7e00f0;                          // 0x007e00d4: beq $v1, $v0, 0x7e00f0
    s0 = a0;                                                    // 0x007e00d8: move $s0, $a0
    if (v1 == 0) goto label_0x7e00ec;                           // 0x007e00dc: beqz $v1, 0x7e00ec
    v0 = v1 + 1;                                                // 0x007e00e0: addiu $v0, $v1, 1
    goto label_0x7e014c;                                        // 0x007e00e4: b 0x7e014c
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e00e8: lbu $v1, 0x101b($s0)
label_0x7e00ec:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e00ec: sb $v0, 0x101b($s0)
label_0x7e00f0:
    a0 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e00f0: lbu $a0, 0x101b($s0)
    v0 = 0x72 << 16;                                            // 0x007e00f4: lui $v0, 0x72
    v1 = 3;                                                     // 0x007e00f8: addiu $v1, $zero, 3
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e00fc: addiu $v0, $v0, 0x6f90
    a0 = a0 + 1;                                                // 0x007e0100: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0x101b) = a0;                            // 0x007e0104: sb $a0, 0x101b($s0)
    *(uint16_t*)((s0) + 0x105e) = v1;                           // 0x007e0108: sh $v1, 0x105e($s0)
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007e010c: lhu $a0, 0xcb8($s0)
    v1 = a0 << 4;                                               // 0x007e0110: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007e0114: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e0118: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e011c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e0120: lw $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x007e0124: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x7e0140;                           // 0x007e0128: beqz $v0, 0x7e0140
    a0 = s0;                                                    // 0x007e012c: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e0130: lhu $v1, 0x105e($s0)
    v0 = v1 << 2;                                               // 0x007e0134: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x007e0138: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007e013c: sh $v0, 0x105e($s0)
label_0x7e0140:
    func_007e2180();  // 7e2180                                 // 0x007e0140: jal 0x7e2180
    a1 = 4;                                                     // 0x007e0144: addiu $a1, $zero, 4
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0148: lbu $v1, 0x101b($s0)
label_0x7e014c:
    v0 = 0xff;                                                  // 0x007e014c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7e0164;                          // 0x007e0150: beq $v1, $v0, 0x7e0164
    /* nop */                                                   // 0x007e0154: nop 
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007e0158: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7e016c;                           // 0x007e015c: bnez $v0, 0x7e016c
    v0 = 0;                                                     // 0x007e0160: move $v0, $zero
label_0x7e0164:
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0164: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e0168: addiu $v0, $zero, 1
label_0x7e016c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e016c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e0170: lq $s0, 0($sp)
    return;                                                     // 0x007e0174: jr $ra
    sp = sp + 0x20;                                             // 0x007e0178: addiu $sp, $sp, 0x20
}