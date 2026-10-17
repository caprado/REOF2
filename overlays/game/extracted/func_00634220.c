void func_00634220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00634220: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x00634224: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00634228: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063422c: sq $s0, 0($sp)
    if (a1 == v1) goto label_0x634328;                          // 0x00634230: beq $a1, $v1, 0x634328
    s0 = a0;                                                    // 0x00634234: move $s0, $a0
    v1 = 2;                                                     // 0x00634238: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x634268;                          // 0x0063423c: beq $a1, $v1, 0x634268
    /* nop */                                                   // 0x00634240: nop 
    v1 = 1;                                                     // 0x00634244: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x634258;                          // 0x00634248: beq $a1, $v1, 0x634258
    /* nop */                                                   // 0x0063424c: nop 
    goto label_0x634338;                                        // 0x00634250: b 0x634338
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00634254: ld $ra, 0x10($sp)
label_0x634258:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00634258: lw $v1, 0xbb8($s0)
    v1 = v1 | 1;                                                // 0x0063425c: ori $v1, $v1, 1
    goto label_0x634334;                                        // 0x00634260: b 0x634334
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x00634264: sw $v1, 0xbb8($s0)
label_0x634268:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00634268: lw $a0, 0xbb8($s0)
    v1 = a0 & 2;                                                // 0x0063426c: andi $v1, $a0, 2
    if (v1 != 0) goto label_0x634334;                           // 0x00634270: bnez $v1, 0x634334
    /* nop */                                                   // 0x00634274: nop 
    v0 = a0 | 2;                                                // 0x00634278: ori $v0, $a0, 2
    at = 0x31 << 16;                                            // 0x0063427c: lui $at, 0x31
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00634280: sw $v0, 0xbb8($s0)
    v1 = 0x1e;                                                  // 0x00634284: addiu $v1, $zero, 0x1e
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00634288: lbu $a0, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x0063428c: addiu $v0, $zero, 0x3c
    if (a0 == 0) v1 = v0;                                       // 0x00634290: movz $v1, $v0, $a0
    at = 0x31 << 16;                                            // 0x00634294: lui $at, 0x31
    *(uint16_t*)((s0) + 0xc68) = v1;                            // 0x00634298: sh $v1, 0xc68($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0063429c: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x6342e4;                           // 0x006342a0: beqz $v0, 0x6342e4
    /* nop */                                                   // 0x006342a4: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x006342a8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006342ac: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006342b0: andi $v1, $v0, 0xffff
    v0 = 0x19c8;                                                // 0x006342b4: addiu $v0, $zero, 0x19c8
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006342b8: div $zero, $v1, $v0
    /* nop */                                                   // 0x006342bc: nop 
    /* nop */                                                   // 0x006342c0: nop 
    v0 = hi;                                                    // 0x006342c4: mfhi $v0
    v0 = v0 + 0x960;                                            // 0x006342c8: addiu $v0, $v0, 0x960
    if (v0 >= 0) goto label_0x634308;                           // 0x006342cc: bgez $v0, 0x634308
    v1 = v0 >> 1;                                               // 0x006342d0: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x006342d4: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x006342d8: sra $v1, $v0, 1
    goto label_0x63430c;                                        // 0x006342dc: b 0x63430c
    *(uint16_t*)((s0) + 0xc6a) = v1;                            // 0x006342e0: sh $v1, 0xc6a($s0)
label_0x6342e4:
    func_001ae5c0();  // 1ae5c0                                 // 0x006342e4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006342e8: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006342ec: andi $v1, $v0, 0xffff
    v0 = 0x19c8;                                                // 0x006342f0: addiu $v0, $zero, 0x19c8
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006342f4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006342f8: nop 
    /* nop */                                                   // 0x006342fc: nop 
    v0 = hi;                                                    // 0x00634300: mfhi $v0
    v1 = v0 + 0x960;                                            // 0x00634304: addiu $v1, $v0, 0x960
label_0x634308:
    *(uint16_t*)((s0) + 0xc6a) = v1;                            // 0x00634308: sh $v1, 0xc6a($s0)
label_0x63430c:
    func_005b1d20();  // 5b1d20                                 // 0x0063430c: jal 0x5b1d20
    a0 = s0;                                                    // 0x00634310: move $a0, $s0
    a0 = s0;                                                    // 0x00634314: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00634318: jal 0x65d140
    a1 = 0xe;                                                   // 0x0063431c: addiu $a1, $zero, 0xe
    goto label_0x634334;                                        // 0x00634320: b 0x634334
    /* nop */                                                   // 0x00634324: nop 
label_0x634328:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00634328: lw $v1, 0xbb8($s0)
    v1 = v1 | 4;                                                // 0x0063432c: ori $v1, $v1, 4
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x00634330: sw $v1, 0xbb8($s0)
label_0x634334:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00634334: ld $ra, 0x10($sp)
label_0x634338:
    s0 = *(vec128_t*)(sp);                                      // 0x00634338: lq $s0, 0($sp)
    return;                                                     // 0x0063433c: jr $ra
    sp = sp + 0x20;                                             // 0x00634340: addiu $sp, $sp, 0x20
}