void func_007dffe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dffe0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007dffe4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dffe8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dffec: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007dfff0: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7e0010;                          // 0x007dfff4: beq $v1, $v0, 0x7e0010
    s0 = a0;                                                    // 0x007dfff8: move $s0, $a0
    if (v1 == 0) goto label_0x7e000c;                           // 0x007dfffc: beqz $v1, 0x7e000c
    v0 = v1 + 1;                                                // 0x007e0000: addiu $v0, $v1, 1
    goto label_0x7e008c;                                        // 0x007e0004: b 0x7e008c
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0008: lbu $v1, 0x101b($s0)
label_0x7e000c:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e000c: sb $v0, 0x101b($s0)
label_0x7e0010:
    v0 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0010: lbu $v0, 0x101b($s0)
    a0 = 1;                                                     // 0x007e0014: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x007e0018: addiu $v0, $v0, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007e001c: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0020: sb $v0, 0x101b($s0)
    v1 = v0 & 0xffff;                                           // 0x007e0024: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x007e0028: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e002c: div $zero, $v1, $v0
    /* nop */                                                   // 0x007e0030: nop 
    /* nop */                                                   // 0x007e0034: nop 
    v1 = hi;                                                    // 0x007e0038: mfhi $v1
    v0 = 0x72 << 16;                                            // 0x007e003c: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e0040: addiu $v0, $v0, 0x6f90
    v1 = v1 + 1;                                                // 0x007e0044: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0x105e) = v1;                           // 0x007e0048: sh $v1, 0x105e($s0)
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007e004c: lhu $a0, 0xcb8($s0)
    v1 = a0 << 4;                                               // 0x007e0050: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007e0054: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e0058: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e005c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e0060: lw $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x007e0064: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x7e0080;                           // 0x007e0068: beqz $v0, 0x7e0080
    a0 = s0;                                                    // 0x007e006c: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e0070: lhu $v1, 0x105e($s0)
    v0 = v1 << 2;                                               // 0x007e0074: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x007e0078: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007e007c: sh $v0, 0x105e($s0)
label_0x7e0080:
    func_007e2180();  // 7e2180                                 // 0x007e0080: jal 0x7e2180
    a1 = 4;                                                     // 0x007e0084: addiu $a1, $zero, 4
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0088: lbu $v1, 0x101b($s0)
label_0x7e008c:
    v0 = 0xff;                                                  // 0x007e008c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7e00a4;                          // 0x007e0090: beq $v1, $v0, 0x7e00a4
    /* nop */                                                   // 0x007e0094: nop 
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007e0098: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7e00ac;                           // 0x007e009c: bnez $v0, 0x7e00ac
    v0 = 0;                                                     // 0x007e00a0: move $v0, $zero
label_0x7e00a4:
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e00a4: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007e00a8: addiu $v0, $zero, 1
label_0x7e00ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e00ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e00b0: lq $s0, 0($sp)
    return;                                                     // 0x007e00b4: jr $ra
    sp = sp + 0x20;                                             // 0x007e00b8: addiu $sp, $sp, 0x20
}