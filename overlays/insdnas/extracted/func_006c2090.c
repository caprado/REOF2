void func_006c2090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c2090: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006c2094: sd $s6, 0x40($sp)
    s6 = 0;                                                     // 0x006c2098: move $s6, $zero
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006c209c: sd $s7, 0x48($sp)
    s7 = a0;                                                    // 0x006c20a0: move $s7, $a0
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006c20a4: sd $fp, 0x50($sp)
    fp = 0;                                                     // 0x006c20a8: move $fp, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c20ac: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c20b0: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c20b4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006c20b8: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006c20bc: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006c20c0: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006c20c4: sd $ra, 0x58($sp)
    a1 = *(int32_t*)((a1) + 8);                                 // 0x006c20c8: lw $a1, 8($a1)
    *(uint32_t*)((sp) + 4) = a1;                                // 0x006c20cc: sw $a1, 4($sp)
    v0 = *(int32_t*)((s7) + 4);                                 // 0x006c20d0: lw $v0, 4($s7)
    s2 = *(int32_t*)((s7) + 8);                                 // 0x006c20d4: lw $s2, 8($s7)
    if (v0 <= 0) goto label_0x6c21ac;                           // 0x006c20d8: blez $v0, 0x6c21ac
    *(uint32_t*)(sp) = 0;                                       // 0x006c20dc: sw $zero, 0($sp)
    s5 = s2;                                                    // 0x006c20e0: move $s5, $s2
    s4 = a1;                                                    // 0x006c20e4: move $s4, $a1
label_0x6c20e8:
    s2 = *(int64_t*)(s5);                                       // 0x006c20e8: ld $s2, 0($s5)
    s5 = s5 + 8;                                                // 0x006c20ec: addiu $s5, $s5, 8
    v0 = *(int32_t*)(sp);                                       // 0x006c20f0: lw $v0, 0($sp)
    v1 = 0xffff << 16;                                          // 0x006c20f4: lui $v1, 0xffff
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x006c20f8: dsrl32 $v1, $v1, 0
    s3 = s2 & v1;                                               // 0x006c20fc: and $s3, $s2, $v1
    s2 = (uint64_t)s2 >> 0x20;                                  // 0x006c2100: dsrl32 $s2, $s2, 0
    v0 = v0 + 2;                                                // 0x006c2104: addiu $v0, $v0, 2
    a0 = s3;                                                    // 0x006c2108: move $a0, $s3
    a1 = s3;                                                    // 0x006c210c: move $a1, $s3
    func_0010f748();  // 10f748                                 // 0x006c2110: jal 0x10f748
    *(uint32_t*)(sp) = v0;                                      // 0x006c2114: sw $v0, 0($sp)
    a0 = s2;                                                    // 0x006c2118: move $a0, $s2
    a1 = s2;                                                    // 0x006c211c: move $a1, $s2
    func_0010f748();  // 10f748                                 // 0x006c2120: jal 0x10f748
    s1 = v0;                                                    // 0x006c2124: move $s1, $v0
    a0 = s3;                                                    // 0x006c2128: move $a0, $s3
    a1 = s2;                                                    // 0x006c212c: move $a1, $s2
    func_0010f748();  // 10f748                                 // 0x006c2130: jal 0x10f748
    s0 = v0;                                                    // 0x006c2134: move $s0, $v0
    v1 = 0 | 0x8000;                                            // 0x006c2138: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c213c: dsll $v1, $v1, 0x11
    a3 = v0 << 1;  // 64-bit                                    // 0x006c2140: dsll $a3, $v0, 1
    a0 = *(int64_t*)(s4);                                       // 0x006c2144: ld $a0, 0($s4)
    a2 = s0 + v1;  // 64-bit                                    // 0x006c2148: daddu $a2, $s0, $v1
    v1 = ((unsigned)a3 < (unsigned)v0) ? 1 : 0;                 // 0x006c214c: sltu $v1, $a3, $v0
    a1 = (uint64_t)a3 >> 0x20;                                  // 0x006c2150: dsrl32 $a1, $a3, 0
    a3 = (int64_t)v0 << 0x21;                                   // 0x006c2154: dsll32 $a3, $v0, 1
    if (v1 != 0) s0 = a2;                                       // 0x006c2158: movn $s0, $a2, $v1
    s1 = s1 + a3;  // 64-bit                                    // 0x006c215c: daddu $s1, $s1, $a3
    v1 = ((unsigned)s1 < (unsigned)a3) ? 1 : 0;                 // 0x006c2160: sltu $v1, $s1, $a3
    s1 = s1 + a0;  // 64-bit                                    // 0x006c2164: daddu $s1, $s1, $a0
    s0 = s0 + a1;  // 64-bit                                    // 0x006c2168: daddu $s0, $s0, $a1
    a0 = ((unsigned)s1 < (unsigned)a0) ? 1 : 0;                 // 0x006c216c: sltu $a0, $s1, $a0
    s0 = s0 + v1;  // 64-bit                                    // 0x006c2170: daddu $s0, $s0, $v1
    v1 = *(int64_t*)((s4) + 8);                                 // 0x006c2174: ld $v1, 8($s4)
    s1 = s1 + s6;  // 64-bit                                    // 0x006c2178: daddu $s1, $s1, $s6
    s0 = s0 + a0;  // 64-bit                                    // 0x006c217c: daddu $s0, $s0, $a0
    v0 = ((unsigned)s1 < (unsigned)s6) ? 1 : 0;                 // 0x006c2180: sltu $v0, $s1, $s6
    *(uint64_t*)(s4) = s1;                                      // 0x006c2184: sd $s1, 0($s4)
    s0 = s0 + v0;  // 64-bit                                    // 0x006c2188: daddu $s0, $s0, $v0
    fp = fp + 1;                                                // 0x006c218c: addiu $fp, $fp, 1
    s0 = s0 + v1;  // 64-bit                                    // 0x006c2190: daddu $s0, $s0, $v1
    *(uint64_t*)((s4) + 8) = s0;                                // 0x006c2194: sd $s0, 8($s4)
    s4 = s4 + 0x10;                                             // 0x006c2198: addiu $s4, $s4, 0x10
    v0 = *(int32_t*)((s7) + 4);                                 // 0x006c219c: lw $v0, 4($s7)
    v0 = (fp < v0) ? 1 : 0;                                     // 0x006c21a0: slt $v0, $fp, $v0
    if (v0 != 0) goto label_0x6c20e8;                           // 0x006c21a4: bnez $v0, 0x6c20e8
    s6 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x006c21a8: sltu $s6, $s0, $v1
label_0x6c21ac:
    if (s6 == 0) goto label_0x6c2210;                           // 0x006c21ac: beqz $s6, 0x6c2210
    v0 = *(int32_t*)(sp);                                       // 0x006c21b0: lw $v0, 0($sp)
    v1 = -1;                                                    // 0x006c21b4: addiu $v1, $zero, -1
    a1 = v0 << 3;                                               // 0x006c21b8: sll $a1, $v0, 3
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c21bc: lw $v0, 4($sp)
    a0 = a1 + v0;                                               // 0x006c21c0: addu $a0, $a1, $v0
    v0 = *(int64_t*)(a0);                                       // 0x006c21c4: ld $v0, 0($a0)
    if (v0 != v1) goto label_0x6c2200;                          // 0x006c21c8: bne $v0, $v1, 0x6c2200
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c21cc: lw $v0, 4($sp)
    v1 = a0;                                                    // 0x006c21d0: move $v1, $a0
    a0 = a1;                                                    // 0x006c21d4: move $a0, $a1
    a2 = -1;                                                    // 0x006c21d8: addiu $a2, $zero, -1
    /* nop */                                                   // 0x006c21dc: nop 
label_0x6c21e0:
    *(uint64_t*)(v1) = 0;                                       // 0x006c21e0: sd $zero, 0($v1)
    v1 = v1 + 8;                                                // 0x006c21e4: addiu $v1, $v1, 8
    a0 = a0 + 8;                                                // 0x006c21e8: addiu $a0, $a0, 8
    v0 = *(int64_t*)(v1);                                       // 0x006c21ec: ld $v0, 0($v1)
    /* nop */                                                   // 0x006c21f0: nop 
    if (v0 == a2) goto label_0x6c21e0;                          // 0x006c21f4: beq $v0, $a2, 0x6c21e0
    a1 = a0;                                                    // 0x006c21f8: move $a1, $a0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c21fc: lw $v0, 4($sp)
label_0x6c2200:
    v1 = a1 + v0;                                               // 0x006c2200: addu $v1, $a1, $v0
    v0 = *(int64_t*)(v1);                                       // 0x006c2204: ld $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x006c2208: daddiu $v0, $v0, 1
    *(uint64_t*)(v1) = v0;                                      // 0x006c220c: sd $v0, 0($v1)
label_0x6c2210:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c2210: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c2214: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2218: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006c221c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006c2220: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006c2224: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006c2228: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006c222c: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006c2230: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006c2234: ld $ra, 0x58($sp)
    return;                                                     // 0x006c2238: jr $ra
    sp = sp + 0x60;                                             // 0x006c223c: addiu $sp, $sp, 0x60
}