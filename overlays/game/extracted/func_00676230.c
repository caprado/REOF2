void func_00676230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676230: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676234: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00676238: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x0067623c: lh $v0, 0xc($a0)
    v0 = v0 + -1;                                               // 0x00676240: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x00676244: sh $v0, 0xc($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00676248: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067624c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x67625c;                            // 0x00676250: bgtz $v0, 0x67625c
    s0 = a0;                                                    // 0x00676254: move $s0, $a0
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00676258: sh $zero, 0xc($s0)
label_0x67625c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0067625c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00676260: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00676264: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00676268: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067626c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x676288;                           // 0x00676270: bgez $v0, 0x676288
    v0 = 0x3f80 << 16;                                          // 0x00676274: lui $v0, 0x3f80
    func_00685230();  // 685230                                 // 0x00676278: jal 0x685230
    a0 = s0;                                                    // 0x0067627c: move $a0, $s0
    goto label_0x6762c0;                                        // 0x00676280: b 0x6762c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676284: ld $ra, 0x10($sp)
label_0x676288:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00676288: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067628c: jal 0x55eb00
    a0 = s0;                                                    // 0x00676290: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00676294: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00676298: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0067629c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6762bc;                          // 0x006762a0: bne $a0, $v1, 0x6762bc
    /* nop */                                                   // 0x006762a4: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006762a8: lh $v1, 0xc($s0)
    if (v1 > 0) goto label_0x6762bc;                            // 0x006762ac: bgtz $v1, 0x6762bc
    a0 = s0;                                                    // 0x006762b0: move $a0, $s0
    func_00687ad0();  // 687ad0                                 // 0x006762b4: jal 0x687ad0
    /* nop */                                                   // 0x006762b8: nop 
label_0x6762bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006762bc: ld $ra, 0x10($sp)
label_0x6762c0:
    s0 = *(vec128_t*)(sp);                                      // 0x006762c0: lq $s0, 0($sp)
    return;                                                     // 0x006762c4: jr $ra
    sp = sp + 0x20;                                             // 0x006762c8: addiu $sp, $sp, 0x20
}