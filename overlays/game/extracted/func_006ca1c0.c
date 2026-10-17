void func_006ca1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ca1c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ca1c4: sd $ra, 0($sp)
    func_001b5010();  // 1b5010                                 // 0x006ca1c8: jal 0x1b5010
    a0 = -2;                                                    // 0x006ca1cc: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x006ca1d0: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x006ca1d4: addiu $a0, $zero, 0x14
    func_001b5040();  // 1b5040                                 // 0x006ca1d8: jal 0x1b5040
    a0 = 0;                                                     // 0x006ca1dc: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x006ca1e0: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006ca1e4: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006ca1e8: ori $a0, $v0, 0x8080
    a0 = 0x96;                                                  // 0x006ca1ec: addiu $a0, $zero, 0x96
    func_001b4ff0();  // 1b4ff0                                 // 0x006ca1f0: jal 0x1b4ff0
    a1 = 0xb8;                                                  // 0x006ca1f4: addiu $a1, $zero, 0xb8
    func_001c1da0();  // 1c1da0                                 // 0x006ca1f8: jal 0x1c1da0
    /* nop */                                                   // 0x006ca1fc: nop 
    func_001b5090();  // 1b5090                                 // 0x006ca200: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x006ca204: lw $a0, 0($v0)
    a0 = 0x96;                                                  // 0x006ca208: addiu $a0, $zero, 0x96
    func_001b4ff0();  // 1b4ff0                                 // 0x006ca20c: jal 0x1b4ff0
    a1 = 0xcc;                                                  // 0x006ca210: addiu $a1, $zero, 0xcc
    func_001c1da0();  // 1c1da0                                 // 0x006ca214: jal 0x1c1da0
    /* nop */                                                   // 0x006ca218: nop 
    func_001b5090();  // 1b5090                                 // 0x006ca21c: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006ca220: lw $a0, 4($v0)
    at = 0x76 << 16;                                            // 0x006ca224: lui $at, 0x76
    v0 = g_00767251;  // Global at 0x00767251                   // 0x006ca228: lbu $v0, 0x7251($at)
    if (v0 != 0) goto label_0x6ca280;                           // 0x006ca22c: bnez $v0, 0x6ca280
    v0 = 0x8080 << 16;                                          // 0x006ca230: lui $v0, 0x8080
    v0 = 0x8000 << 16;                                          // 0x006ca234: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x006ca238: jal 0x1b5050
    a0 = 0x80000080;  // v0 | 0x80                              // 0x006ca23c: ori $a0, $v0, 0x80
    func_001c1770();  // 1c1770                                 // 0x006ca240: jal 0x1c1770
    a0 = 0;                                                     // 0x006ca244: move $a0, $zero
    func_001b5090();  // 1b5090                                 // 0x006ca248: jal 0x1b5090
    a0 = v0;                                                    // 0x006ca24c: move $a0, $v0
    v0 = 0x8080 << 16;                                          // 0x006ca250: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x006ca254: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006ca258: ori $a0, $v0, 0x8080
    a0 = 0x75 << 16;                                            // 0x006ca25c: lui $a0, 0x75
    func_001b5090();  // 1b5090                                 // 0x006ca260: jal 0x1b5090
    a0 = 0x00755200;  // a0 + 0x5200                            // 0x006ca264: addiu $a0, $a0, 0x5200
    func_001c1770();  // 1c1770                                 // 0x006ca268: jal 0x1c1770
    a0 = 1;                                                     // 0x006ca26c: addiu $a0, $zero, 1
    func_001b5090();  // 1b5090                                 // 0x006ca270: jal 0x1b5090
    a0 = v0;                                                    // 0x006ca274: move $a0, $v0
    goto label_0x6ca2c4;                                        // 0x006ca278: b 0x6ca2c4
    ra = *(int64_t*)(sp);                                       // 0x006ca27c: ld $ra, 0($sp)
label_0x6ca280:
    func_001b5050();  // 1b5050                                 // 0x006ca280: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006ca284: ori $a0, $v0, 0x8080
    func_001c1770();  // 1c1770                                 // 0x006ca288: jal 0x1c1770
    a0 = 0;                                                     // 0x006ca28c: move $a0, $zero
    func_001b5090();  // 1b5090                                 // 0x006ca290: jal 0x1b5090
    a0 = v0;                                                    // 0x006ca294: move $a0, $v0
    a0 = 0x75 << 16;                                            // 0x006ca298: lui $a0, 0x75
    func_001b5090();  // 1b5090                                 // 0x006ca29c: jal 0x1b5090
    a0 = 0x00755200;  // a0 + 0x5200                            // 0x006ca2a0: addiu $a0, $a0, 0x5200
    v0 = 0x8000 << 16;                                          // 0x006ca2a4: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x006ca2a8: jal 0x1b5050
    a0 = 0x80000080;  // v0 | 0x80                              // 0x006ca2ac: ori $a0, $v0, 0x80
    func_001c1770();  // 1c1770                                 // 0x006ca2b0: jal 0x1c1770
    a0 = 1;                                                     // 0x006ca2b4: addiu $a0, $zero, 1
    func_001b5090();  // 1b5090                                 // 0x006ca2b8: jal 0x1b5090
    a0 = v0;                                                    // 0x006ca2bc: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006ca2c0: ld $ra, 0($sp)
label_0x6ca2c4:
    return;                                                     // 0x006ca2c4: jr $ra
    sp = sp + 0x10;                                             // 0x006ca2c8: addiu $sp, $sp, 0x10
}