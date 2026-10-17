void func_0062d320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062d320: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x0062d324: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062d328: sd $ra, 0x10($sp)
    v1 = 5;                                                     // 0x0062d32c: addiu $v1, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x0062d330: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0062d334: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0062d338: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0062d33c: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0062d340: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0062d344: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x0062d348: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0062d34c: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062d350: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62d3dc;                          // 0x0062d354: beq $a1, $v1, 0x62d3dc
    s0 = a0;                                                    // 0x0062d358: move $s0, $a0
    a2 = 1;                                                     // 0x0062d35c: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x62d3a0;                          // 0x0062d360: beq $a1, $a2, 0x62d3a0
    /* nop */                                                   // 0x0062d364: nop 
    if (a1 == 0) goto label_0x62d378;                           // 0x0062d368: beqz $a1, 0x62d378
    /* nop */                                                   // 0x0062d36c: nop 
    goto label_0x62d3f8;                                        // 0x0062d370: b 0x62d3f8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062d374: ld $ra, 0x10($sp)
label_0x62d378:
    v0 = a1 + 1;                                                // 0x0062d378: addiu $v0, $a1, 1
    a1 = 0x27;                                                  // 0x0062d37c: addiu $a1, $zero, 0x27
    func_00630a40();  // 630a40                                 // 0x0062d380: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062d384: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062d388: jal 0x55efb0
    a0 = s0;                                                    // 0x0062d38c: move $a0, $s0
    func_00613780();  // 613780                                 // 0x0062d390: jal 0x613780
    a0 = s0;                                                    // 0x0062d394: move $a0, $s0
    goto label_0x62d3f4;                                        // 0x0062d398: b 0x62d3f4
    /* nop */                                                   // 0x0062d39c: nop 
label_0x62d3a0:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062d3a0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062d3a4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062d3a8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062d3ac: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062d3b0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62d3c8;                           // 0x0062d3b4: bgez $v0, 0x62d3c8
    v0 = 0x3f80 << 16;                                          // 0x0062d3b8: lui $v0, 0x3f80
    func_0062e320();  // 62e320                                 // 0x0062d3bc: jal 0x62e320
    a1 = 4;                                                     // 0x0062d3c0: addiu $a1, $zero, 4
    v0 = 0x3f80 << 16;                                          // 0x0062d3c4: lui $v0, 0x3f80
label_0x62d3c8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062d3c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062d3cc: jal 0x55eb00
    a0 = s0;                                                    // 0x0062d3d0: move $a0, $s0
    goto label_0x62d3f4;                                        // 0x0062d3d4: b 0x62d3f4
    /* nop */                                                   // 0x0062d3d8: nop 
label_0x62d3dc:
    v0 = 1;                                                     // 0x0062d3dc: addiu $v0, $zero, 1
    a1 = 0x27;                                                  // 0x0062d3e0: addiu $a1, $zero, 0x27
    func_00630a40();  // 630a40                                 // 0x0062d3e4: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062d3e8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062d3ec: jal 0x55efb0
    a0 = s0;                                                    // 0x0062d3f0: move $a0, $s0
label_0x62d3f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062d3f4: ld $ra, 0x10($sp)
label_0x62d3f8:
    s0 = *(vec128_t*)(sp);                                      // 0x0062d3f8: lq $s0, 0($sp)
    return;                                                     // 0x0062d3fc: jr $ra
    sp = sp + 0x20;                                             // 0x0062d400: addiu $sp, $sp, 0x20
}