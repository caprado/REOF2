void func_007dff30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dff30: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007dff34: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dff38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dff3c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101b);                            // 0x007dff40: lbu $v1, 0x101b($a0)
    if (v1 == v0) goto label_0x7dff60;                          // 0x007dff44: beq $v1, $v0, 0x7dff60
    s0 = a0;                                                    // 0x007dff48: move $s0, $a0
    if (v1 == 0) goto label_0x7dff5c;                           // 0x007dff4c: beqz $v1, 0x7dff5c
    v0 = v1 + 1;                                                // 0x007dff50: addiu $v0, $v1, 1
    goto label_0x7dffb0;                                        // 0x007dff54: b 0x7dffb0
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007dff58: lbu $v1, 0x101b($s0)
label_0x7dff5c:
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007dff5c: sb $v0, 0x101b($s0)
label_0x7dff60:
    a3 = *(uint8_t*)((s0) + 0x101b);                            // 0x007dff60: lbu $a3, 0x101b($s0)
    a2 = 0x72 << 16;                                            // 0x007dff64: lui $a2, 0x72
    a2 = 0x00726f90;  // a2 + 0x6f90                            // 0x007dff68: addiu $a2, $a2, 0x6f90
    v1 = 5;                                                     // 0x007dff6c: addiu $v1, $zero, 5
    v0 = 1;                                                     // 0x007dff70: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x007dff74: move $a0, $s0
    a1 = 4;                                                     // 0x007dff78: addiu $a1, $zero, 4
    a3 = a3 + 1;                                                // 0x007dff7c: addiu $a3, $a3, 1
    *(uint8_t*)((s0) + 0x101b) = a3;                            // 0x007dff80: sb $a3, 0x101b($s0)
    t0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007dff84: lhu $t0, 0xcb8($s0)
    a3 = t0 << 4;                                               // 0x007dff88: sll $a3, $t0, 4
    a3 = a3 + t0;                                               // 0x007dff8c: addu $a3, $a3, $t0
    a3 = a3 << 2;                                               // 0x007dff90: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x007dff94: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x007dff98: lw $a2, 0($a2)
    a2 = a2 & 8;                                                // 0x007dff9c: andi $a2, $a2, 8
    if (a2 == 0) v1 = v0;                                       // 0x007dffa0: movz $v1, $v0, $a2
    func_007e2180();  // 7e2180                                 // 0x007dffa4: jal 0x7e2180
    *(uint16_t*)((s0) + 0x105e) = v1;                           // 0x007dffa8: sh $v1, 0x105e($s0)
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007dffac: lbu $v1, 0x101b($s0)
label_0x7dffb0:
    v0 = 0xff;                                                  // 0x007dffb0: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x7dffc8;                          // 0x007dffb4: beq $v1, $v0, 0x7dffc8
    /* nop */                                                   // 0x007dffb8: nop 
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007dffbc: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7dffd0;                           // 0x007dffc0: bnez $v0, 0x7dffd0
    v0 = 0;                                                     // 0x007dffc4: move $v0, $zero
label_0x7dffc8:
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dffc8: sb $zero, 0x101b($s0)
    v0 = 1;                                                     // 0x007dffcc: addiu $v0, $zero, 1
label_0x7dffd0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dffd0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dffd4: lq $s0, 0($sp)
    return;                                                     // 0x007dffd8: jr $ra
    sp = sp + 0x20;                                             // 0x007dffdc: addiu $sp, $sp, 0x20
}