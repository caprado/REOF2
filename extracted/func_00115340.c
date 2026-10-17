void func_00115340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00115340: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x00115344: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00115348: sd $ra, 0x40($sp)
    s1 = a0;                                                    // 0x0011534c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00115350: sd $s0, 0x20($sp)
    v0 = COP0_REG12;  // Read system control register           // 0x00115354: mfc0 $v0, $12
    v1 = 1 << 16;                                               // 0x00115358: lui $v1, 1
    v0 = v0 & v1;                                               // 0x0011535c: and $v0, $v0, $v1
    if (v0 != 0) { v0 = 0x22 << 16; goto label_0x115374; }      // 0x00115360: bnezl $v0, 0x115374
    /* (delay slot executed only when the branch above is taken) */  // 0x00115364: lui $v0, 0x22
    v0 = 0x8000 << 16;                                          // 0x00115368: lui $v0, 0x8000
    goto label_0x1153f4;                                        // 0x0011536c: b 0x1153f4
    v0 = 0x80008008;  // v0 | 0x8008                            // 0x00115370: ori $v0, $v0, 0x8008
label_0x115374:
    v1 = 1;                                                     // 0x00115374: addiu $v1, $zero, 1
    v0 = 0x002211c0;  // v0 + 0x11c0                            // 0x00115378: addiu $v0, $v0, 0x11c0
    *(uint32_t*)((sp) + 4) = v1;                                // 0x0011537c: sw $v1, 4($sp)
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x00115380: sw $v0, 0x14($sp)
    a0 = sp;                                                    // 0x00115384: move $a0, $sp
    func_001142e0();  // 1142e0                                 // 0x00115388: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x0011538c: sw $zero, 8($sp)
    s0 = v0;                                                    // 0x00115390: move $s0, $v0
    if (s0 >= 0) goto label_0x1153a8;                           // 0x00115394: bgez $s0, 0x1153a8
    a1 = s1;                                                    // 0x00115398: move $a1, $s1
    v0 = 0x8000 << 16;                                          // 0x0011539c: lui $v0, 0x8000
    goto label_0x1153f4;                                        // 0x001153a0: b 0x1153f4
    v0 = 0x80008003;  // v0 | 0x8003                            // 0x001153a4: ori $v0, $v0, 0x8003
label_0x1153a8:
    func_0011ede8();  // 11ede8                                 // 0x001153a8: jal 0x11ede8
    a0 = 0;                                                     // 0x001153ac: move $a0, $zero
    a1 = 0x11 << 16;                                            // 0x001153b0: lui $a1, 0x11
    a0 = v0;                                                    // 0x001153b4: move $a0, $v0
    a1 = 0x00115408;  // a1 + 0x5408                            // 0x001153b8: addiu $a1, $a1, 0x5408
    func_0011ef98();  // 11ef98                                 // 0x001153bc: jal 0x11ef98
    a2 = s0;                                                    // 0x001153c0: move $a2, $s0
    s1 = v0;                                                    // 0x001153c4: move $s1, $v0
    if (s1 >= 0) goto label_0x1153e0;                           // 0x001153c8: bgez $s1, 0x1153e0
    /* nop */                                                   // 0x001153cc: nop 
    func_001142f0();  // 1142f0                                 // 0x001153d0: jal 0x1142f0
    a0 = s0;                                                    // 0x001153d4: move $a0, $s0
    goto label_0x1153f4;                                        // 0x001153d8: b 0x1153f4
    v0 = s1;                                                    // 0x001153dc: move $v0, $s1
label_0x1153e0:
    func_00114320();  // 114320                                 // 0x001153e0: jal 0x114320
    a0 = s0;                                                    // 0x001153e4: move $a0, $s0
    func_001142f0();  // 1142f0                                 // 0x001153e8: jal 0x1142f0
    a0 = s0;                                                    // 0x001153ec: move $a0, $s0
    v0 = 0;                                                     // 0x001153f0: move $v0, $zero
label_0x1153f4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001153f4: ld $ra, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x001153f8: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x001153fc: ld $s0, 0x20($sp)
    return;                                                     // 0x00115400: jr $ra
    sp = sp + 0x50;                                             // 0x00115404: addiu $sp, $sp, 0x50
}