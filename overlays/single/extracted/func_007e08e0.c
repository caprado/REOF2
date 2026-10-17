void func_007e08e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e08e0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007e08e4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e08e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e08ec: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007e08f0: lbu $v1, 0x101b($a0)
    a1 = *(int32_t*)((a0) + 0x1084);                            // 0x007e08f4: lw $a1, 0x1084($a0)
    if (v1 == v0) goto label_0x7e092c;                          // 0x007e08f8: beq $v1, $v0, 0x7e092c
    s0 = a0;                                                    // 0x007e08fc: move $s0, $a0
    if (v1 == 0) goto label_0x7e0910;                           // 0x007e0900: beqz $v1, 0x7e0910
    /* nop */                                                   // 0x007e0904: nop 
    goto label_0x7e09a8;                                        // 0x007e0908: b 0x7e09a8
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e090c: lbu $v1, 0x101b($s0)
label_0x7e0910:
    v0 = *(int8_t*)(a1);                                        // 0x007e0910: lb $v0, 0($a1)
    if (v0 != 0) goto label_0x7e0928;                           // 0x007e0914: bnez $v0, 0x7e0928
    v0 = v1 + 1;                                                // 0x007e0918: addiu $v0, $v1, 1
    v0 = 0xff;                                                  // 0x007e091c: addiu $v0, $zero, 0xff
    goto label_0x7e09a4;                                        // 0x007e0920: b 0x7e09a4
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0924: sb $v0, 0x101b($s0)
label_0x7e0928:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0928: sb $v0, 0x101b($s0)
label_0x7e092c:
    v0 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e092c: lbu $v0, 0x101b($s0)
    a0 = 1;                                                     // 0x007e0930: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x007e0934: addiu $v0, $v0, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007e0938: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e093c: sb $v0, 0x101b($s0)
    v1 = v0 & 0xffff;                                           // 0x007e0940: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x007e0944: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e0948: div $zero, $v1, $v0
    /* nop */                                                   // 0x007e094c: nop 
    /* nop */                                                   // 0x007e0950: nop 
    v1 = hi;                                                    // 0x007e0954: mfhi $v1
    v0 = 0x72 << 16;                                            // 0x007e0958: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e095c: addiu $v0, $v0, 0x6f90
    v1 = v1 + 1;                                                // 0x007e0960: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0x105e) = v1;                           // 0x007e0964: sh $v1, 0x105e($s0)
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007e0968: lhu $a0, 0xcb8($s0)
    v1 = a0 << 4;                                               // 0x007e096c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007e0970: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e0974: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e0978: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e097c: lw $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x007e0980: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x7e099c;                           // 0x007e0984: beqz $v0, 0x7e099c
    a0 = s0;                                                    // 0x007e0988: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e098c: lhu $v1, 0x105e($s0)
    v0 = v1 << 2;                                               // 0x007e0990: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x007e0994: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007e0998: sh $v0, 0x105e($s0)
label_0x7e099c:
    func_007e2180();  // 7e2180                                 // 0x007e099c: jal 0x7e2180
    a1 = 6;                                                     // 0x007e09a0: addiu $a1, $zero, 6
label_0x7e09a4:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e09a4: lbu $v1, 0x101b($s0)
label_0x7e09a8:
    v0 = 0xff;                                                  // 0x007e09a8: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7e09c0;                          // 0x007e09ac: beq $v1, $v0, 0x7e09c0
    /* nop */                                                   // 0x007e09b0: nop 
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007e09b4: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7e09c8;                           // 0x007e09b8: bnez $v0, 0x7e09c8
    v0 = 0;                                                     // 0x007e09bc: move $v0, $zero
label_0x7e09c0:
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e09c0: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e09c4: addiu $v0, $zero, 1
label_0x7e09c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e09c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e09cc: lq $s0, 0($sp)
    return;                                                     // 0x007e09d0: jr $ra
    sp = sp + 0x20;                                             // 0x007e09d4: addiu $sp, $sp, 0x20
}