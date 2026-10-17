void func_001333c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001333c8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001333cc: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x001333d0: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x001333d4: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x001333d8: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001333dc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001333e0: move $s1, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001333e4: sd $s3, 0x18($sp)
    if (s2 == 0) goto label_0x133400;                           // 0x001333e8: beqz $s2, 0x133400
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001333ec: sd $ra, 0x20($sp)
    if (s1 == 0) { a0 = 0x22 << 16; goto label_0x133404; }      // 0x001333f0: beqzl $s1, 0x133404
    /* (delay slot executed only when the branch above is taken) */  // 0x001333f4: lui $a0, 0x22
    if (s0 >= 0) goto label_0x133428;                           // 0x001333f8: bgez $s0, 0x133428
    /* nop */                                                   // 0x001333fc: nop 
label_0x133400:
    a0 = 0x22 << 16;                                            // 0x00133400: lui $a0, 0x22
label_0x133404:
    s0 = *(int64_t*)(sp);                                       // 0x00133404: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00133408: ld $s1, 8($sp)
    a0 = 0x00223ee0;  // a0 + 0x3ee0                            // 0x0013340c: addiu $a0, $a0, 0x3ee0
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00133410: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00133414: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00133418: ld $ra, 0x20($sp)
    return func_00127d90();  // Tail call                       // 0x0013341c: j 0x127d90
    sp = sp + 0x30;                                             // 0x00133420: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x00133424: nop 
label_0x133428:
    func_00131af8();  // 131af8                                 // 0x00133428: jal 0x131af8
    s3 = 0xff << 16;                                            // 0x0013342c: lui $s3, 0xff
    v1 = *(int32_t*)((s1) + 4);                                 // 0x00133430: lw $v1, 4($s1)
    a1 = v1 >> 8;                                               // 0x00133434: sra $a1, $v1, 8
    a0 = v1 << 8;                                               // 0x00133438: sll $a0, $v1, 8
    v0 = (unsigned)v1 >> 0x18;                                  // 0x0013343c: srl $v0, $v1, 0x18
    v1 = v1 << 0x18;                                            // 0x00133440: sll $v1, $v1, 0x18
    a0 = a0 & s3;                                               // 0x00133444: and $a0, $a0, $s3
    a1 = a1 & 0xff00;                                           // 0x00133448: andi $a1, $a1, 0xff00
    v0 = v0 | v1;                                               // 0x0013344c: or $v0, $v0, $v1
    a0 = a0 | a1;                                               // 0x00133450: or $a0, $a0, $a1
    v0 = v0 | a0;                                               // 0x00133454: or $v0, $v0, $a0
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00133458: slt $v0, $s0, $v0
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x133518; } // 0x0013345c: beqzl $v0, 0x133518
    /* (delay slot executed only when the branch above is taken) */  // 0x00133460: ld $s0, 0($sp)
    if (s0 < 0) { s0 = *(int64_t*)(sp); goto label_0x133518; }  // 0x00133464: bltzl $s0, 0x133518
    /* (delay slot executed only when the branch above is taken) */  // 0x00133468: ld $s0, 0($sp)
    func_001261a0();  // 1261a0                                 // 0x0013346c: jal 0x1261a0
    /* nop */                                                   // 0x00133470: nop 
    a1 = 0x4000 << 16;                                          // 0x00133474: lui $a1, 0x4000
    v0 = s0 << 3;                                               // 0x00133478: sll $v0, $s0, 3
    v0 = v0 + s1;                                               // 0x0013347c: addu $v0, $v0, $s1
    v1 = *(int32_t*)((v0) + 8);                                 // 0x00133480: lw $v1, 8($v0)
    a2 = v1 >> 8;                                               // 0x00133484: sra $a2, $v1, 8
    v0 = v1 << 8;                                               // 0x00133488: sll $v0, $v1, 8
    a2 = a2 & 0xff00;                                           // 0x0013348c: andi $a2, $a2, 0xff00
    a0 = (unsigned)v1 >> 0x18;                                  // 0x00133490: srl $a0, $v1, 0x18
    v0 = v0 & s3;                                               // 0x00133494: and $v0, $v0, $s3
    v1 = v1 << 0x18;                                            // 0x00133498: sll $v1, $v1, 0x18
    a0 = a0 | v1;                                               // 0x0013349c: or $a0, $a0, $v1
    v0 = v0 | a2;                                               // 0x001334a0: or $v0, $v0, $a2
    a0 = a0 | v0;                                               // 0x001334a4: or $a0, $a0, $v0
    func_0013f020();  // 13f020                                 // 0x001334a8: jal 0x13f020
    a0 = s1 + a0;                                               // 0x001334ac: addu $a0, $s1, $a0
    a0 = s2;                                                    // 0x001334b0: move $a0, $s2
    if (v0 != 0) goto label_0x1334e8;                           // 0x001334b4: bnez $v0, 0x1334e8
    a1 = v0;                                                    // 0x001334b8: move $a1, $v0
    func_001261b8();  // 1261b8                                 // 0x001334bc: jal 0x1261b8
    /* nop */                                                   // 0x001334c0: nop 
    a0 = 0x22 << 16;                                            // 0x001334c4: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x001334c8: ld $s0, 0($sp)
    a0 = 0x00223f10;  // a0 + 0x3f10                            // 0x001334cc: addiu $a0, $a0, 0x3f10
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001334d0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001334d4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001334d8: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001334dc: ld $ra, 0x20($sp)
    return func_00127d90();  // Tail call                       // 0x001334e0: j 0x127d90
    sp = sp + 0x30;                                             // 0x001334e4: addiu $sp, $sp, 0x30
label_0x1334e8:
    func_00131820();  // 131820                                 // 0x001334e8: jal 0x131820
    /* nop */                                                   // 0x001334ec: nop 
    v0 = 2;                                                     // 0x001334f0: addiu $v0, $zero, 2
    *(uint8_t*)((s2) + 2) = v0;                                 // 0x001334f4: sb $v0, 2($s2)
    *(uint8_t*)((s2) + 0x98) = 0;                               // 0x001334f8: sb $zero, 0x98($s2)
    s0 = *(int64_t*)(sp);                                       // 0x001334fc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00133500: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00133504: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00133508: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0013350c: ld $ra, 0x20($sp)
    return func_001261b8();  // Tail call                       // 0x00133510: j 0x1261b8
    sp = sp + 0x30;                                             // 0x00133514: addiu $sp, $sp, 0x30
label_0x133518:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00133518: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013351c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00133520: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00133524: ld $ra, 0x20($sp)
    return;                                                     // 0x00133528: jr $ra
    sp = sp + 0x30;                                             // 0x0013352c: addiu $sp, $sp, 0x30
}