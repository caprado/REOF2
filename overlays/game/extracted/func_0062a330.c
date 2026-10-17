void func_0062a330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062a330: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x0062a334: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062a338: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062a33c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062a340: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62a40c;                          // 0x0062a344: beq $a1, $v1, 0x62a40c
    s0 = a0;                                                    // 0x0062a348: move $s0, $a0
    v1 = 0xa;                                                   // 0x0062a34c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x62a40c;                          // 0x0062a350: beq $a1, $v1, 0x62a40c
    v1 = 1;                                                     // 0x0062a354: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62a39c;                          // 0x0062a358: beq $a1, $v1, 0x62a39c
    /* nop */                                                   // 0x0062a35c: nop 
    if (a1 == 0) goto label_0x62a370;                           // 0x0062a360: beqz $a1, 0x62a370
    /* nop */                                                   // 0x0062a364: nop 
    goto label_0x62a418;                                        // 0x0062a368: b 0x62a418
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a36c: ld $ra, 0x10($sp)
label_0x62a370:
    v0 = a1 + 1;                                                // 0x0062a370: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062a374: sb $v0, 0xa($s0)
    func_00630a40();  // 630a40                                 // 0x0062a378: jal 0x630a40
    a1 = *(uint8_t*)((s0) + 0xb);                               // 0x0062a37c: lbu $a1, 0xb($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062a380: jal 0x55efb0
    a0 = s0;                                                    // 0x0062a384: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0062a388: lbu $v1, 0xb($s0)
    if (v1 == 0) goto label_0x62a414;                           // 0x0062a38c: beqz $v1, 0x62a414
    v1 = 1;                                                     // 0x0062a390: addiu $v1, $zero, 1
    goto label_0x62a414;                                        // 0x0062a394: b 0x62a414
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0062a398: sh $v1, 0xe($s0)
label_0x62a39c:
    v0 = 0x3f80 << 16;                                          // 0x0062a39c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062a3a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062a3a4: jal 0x55eb00
    /* nop */                                                   // 0x0062a3a8: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x0062a3ac: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0062a3b0: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0062a3b4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x62a3ec;                          // 0x0062a3b8: bne $a0, $v1, 0x62a3ec
    a0 = s0;                                                    // 0x0062a3bc: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0062a3c0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0062a3c4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0062a3c8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0062a3cc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0062a3d0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x62a414;                            // 0x0062a3d4: bgtz $v1, 0x62a414
    a0 = s0;                                                    // 0x0062a3d8: move $a0, $s0
    func_0062dae0();  // 62dae0                                 // 0x0062a3dc: jal 0x62dae0
    /* nop */                                                   // 0x0062a3e0: nop 
    goto label_0x62a414;                                        // 0x0062a3e4: b 0x62a414
    /* nop */                                                   // 0x0062a3e8: nop 
label_0x62a3ec:
    func_00630940();  // 630940                                 // 0x0062a3ec: jal 0x630940
    /* nop */                                                   // 0x0062a3f0: nop 
    if (v0 == 0) goto label_0x62a414;                           // 0x0062a3f4: beqz $v0, 0x62a414
    a0 = s0;                                                    // 0x0062a3f8: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062a3fc: jal 0x62dbe0
    /* nop */                                                   // 0x0062a400: nop 
    goto label_0x62a414;                                        // 0x0062a404: b 0x62a414
    /* nop */                                                   // 0x0062a408: nop 
label_0x62a40c:
    func_00630cf0();  // 630cf0                                 // 0x0062a40c: jal 0x630cf0
    a0 = s0;                                                    // 0x0062a410: move $a0, $s0
label_0x62a414:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a414: ld $ra, 0x10($sp)
label_0x62a418:
    s0 = *(vec128_t*)(sp);                                      // 0x0062a418: lq $s0, 0($sp)
    return;                                                     // 0x0062a41c: jr $ra
    sp = sp + 0x20;                                             // 0x0062a420: addiu $sp, $sp, 0x20
}