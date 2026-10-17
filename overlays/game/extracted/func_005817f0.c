void func_005817f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005817f0: addiu $sp, $sp, -0x20
    v0 = 5;                                                     // 0x005817f4: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005817f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005817fc: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00581800: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00581804: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00581808: sw $v1, 0xcb0($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0058180c: lhu $v1, 0x546($a0)
    v1 = v1 | 4;                                                // 0x00581810: ori $v1, $v1, 4
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00581814: sh $v1, 0x546($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00581818: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5818a8;                          // 0x0058181c: beq $v1, $v0, 0x5818a8
    s0 = a0;                                                    // 0x00581820: move $s0, $a0
    v0 = 1;                                                     // 0x00581824: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x581868;                          // 0x00581828: beq $v1, $v0, 0x581868
    /* nop */                                                   // 0x0058182c: nop 
    if (v1 == 0) goto label_0x581840;                           // 0x00581830: beqz $v1, 0x581840
    v0 = v1 + 1;                                                // 0x00581834: addiu $v0, $v1, 1
    goto label_0x5818c8;                                        // 0x00581838: b 0x5818c8
    a0 = s0;                                                    // 0x0058183c: move $a0, $s0
label_0x581840:
    a1 = 0x2f;                                                  // 0x00581840: addiu $a1, $zero, 0x2f
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00581844: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00581848: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058184c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00581850: jal 0x55efb0
    a0 = s0;                                                    // 0x00581854: move $a0, $s0
    func_00613780();  // 613780                                 // 0x00581858: jal 0x613780
    a0 = s0;                                                    // 0x0058185c: move $a0, $s0
    goto label_0x5818c4;                                        // 0x00581860: b 0x5818c4
    /* nop */                                                   // 0x00581864: nop 
label_0x581868:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00581868: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0058186c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00581870: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00581874: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00581878: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x581894;                           // 0x0058187c: bgez $v0, 0x581894
    v0 = 0x3f80 << 16;                                          // 0x00581880: lui $v0, 0x3f80
    a1 = 4;                                                     // 0x00581884: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x00581888: jal 0x582310
    a2 = a1;                                                    // 0x0058188c: move $a2, $a1
    v0 = 0x3f80 << 16;                                          // 0x00581890: lui $v0, 0x3f80
label_0x581894:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00581894: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00581898: jal 0x55eb00
    a0 = s0;                                                    // 0x0058189c: move $a0, $s0
    goto label_0x5818c4;                                        // 0x005818a0: b 0x5818c4
    /* nop */                                                   // 0x005818a4: nop 
label_0x5818a8:
    v0 = 1;                                                     // 0x005818a8: addiu $v0, $zero, 1
    a1 = 0x2f;                                                  // 0x005818ac: addiu $a1, $zero, 0x2f
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005818b0: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x005818b4: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005818b8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005818bc: jal 0x55efb0
    a0 = s0;                                                    // 0x005818c0: move $a0, $s0
label_0x5818c4:
    a0 = s0;                                                    // 0x005818c4: move $a0, $s0
label_0x5818c8:
    func_00583460();  // 583460                                 // 0x005818c8: jal 0x583460
    a1 = 0;                                                     // 0x005818cc: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005818d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005818d4: lq $s0, 0($sp)
    return;                                                     // 0x005818d8: jr $ra
    sp = sp + 0x20;                                             // 0x005818dc: addiu $sp, $sp, 0x20
}