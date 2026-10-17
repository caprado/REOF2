void func_00550230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00550230: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00550234: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00550238: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055023c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00550240: move $s1, $a0
    func_00550180();  // 550180                                 // 0x00550244: jal 0x550180
    s0 = a1;                                                    // 0x00550248: move $s0, $a1
    v1 = (int64_t)s1 << 0x38;                                   // 0x0055024c: dsll32 $v1, $s1, 0x18
    v0 = 0x86;                                                  // 0x00550250: addiu $v0, $zero, 0x86
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00550254: dsra32 $v1, $v1, 0x18
    v1 = v1 & 0xff;                                             // 0x00550258: andi $v1, $v1, 0xff
    if (v1 == v0) goto label_0x550270;                          // 0x0055025c: beq $v1, $v0, 0x550270
    a1 = s1;                                                    // 0x00550260: move $a1, $s1
    v0 = 0x88;                                                  // 0x00550264: addiu $v0, $zero, 0x88
    if (v1 != v0) goto label_0x550284;                          // 0x00550268: bne $v1, $v0, 0x550284
    v0 = 0xaf;                                                  // 0x0055026c: addiu $v0, $zero, 0xaf
label_0x550270:
    a2 = s0;                                                    // 0x00550270: move $a2, $s0
    func_005503f0();  // 5503f0                                 // 0x00550274: jal 0x5503f0
    a0 = 1;                                                     // 0x00550278: addiu $a0, $zero, 1
    goto label_0x5502b4;                                        // 0x0055027c: b 0x5502b4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00550280: ld $ra, 0x20($sp)
label_0x550284:
    if (v1 != v0) goto label_0x5502a4;                          // 0x00550284: bne $v1, $v0, 0x5502a4
    a1 = s1;                                                    // 0x00550288: move $a1, $s1
    a1 = s1;                                                    // 0x0055028c: move $a1, $s1
    a2 = s0;                                                    // 0x00550290: move $a2, $s0
    func_005503f0();  // 5503f0                                 // 0x00550294: jal 0x5503f0
    a0 = 2;                                                     // 0x00550298: addiu $a0, $zero, 2
    goto label_0x5502b0;                                        // 0x0055029c: b 0x5502b0
    /* nop */                                                   // 0x005502a0: nop 
label_0x5502a4:
    a2 = s0;                                                    // 0x005502a4: move $a2, $s0
    func_005503f0();  // 5503f0                                 // 0x005502a8: jal 0x5503f0
    a0 = 0;                                                     // 0x005502ac: move $a0, $zero
label_0x5502b0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005502b0: ld $ra, 0x20($sp)
label_0x5502b4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005502b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005502b8: lq $s0, 0($sp)
    return;                                                     // 0x005502bc: jr $ra
    sp = sp + 0x30;                                             // 0x005502c0: addiu $sp, $sp, 0x30
}