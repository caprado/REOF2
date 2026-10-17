void func_006e6180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x20;                                            // 0x006e6180: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e6184: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e6188: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006e618c: move $s0, $a0
    func_001ae5c0();  // 1ae5c0                                 // 0x006e6190: jal 0x1ae5c0
    a0 = 0;                                                     // 0x006e6194: move $a0, $zero
    v0 = v0 & 0xffff;                                           // 0x006e6198: andi $v0, $v0, 0xffff
    a1 = 0x3e8;                                                 // 0x006e619c: addiu $a1, $zero, 0x3e8
    lo = v0 / a1; hi = v0 % a1;                                 // 0x006e61a0: div $zero, $v0, $a1
    at = 0x49 << 16;                                            // 0x006e61a4: lui $at, 0x49
    /* nop */                                                   // 0x006e61a8: nop 
    v0 = hi;                                                    // 0x006e61ac: mfhi $v0
    g_00491268 = v0;  // Global at 0x00491268                   // 0x006e61b0: sw $v0, 0x1268($at)
    at = 0x49 << 16;                                            // 0x006e61b4: lui $at, 0x49
    a2 = g_00491268;  // Global at 0x00491268                   // 0x006e61b8: lw $a2, 0x1268($at)
    a0 = 0x64;                                                  // 0x006e61bc: addiu $a0, $zero, 0x64
    v1 = 0xa;                                                   // 0x006e61c0: addiu $v1, $zero, 0xa
label_0x6e61c4:
    lo = a2 / a0; hi = a2 % a0;                                 // 0x006e61c4: div $zero, $a2, $a0
    /* nop */                                                   // 0x006e61c8: nop 
    /* nop */                                                   // 0x006e61cc: nop 
    a3 = lo;                                                    // 0x006e61d0: mflo $a3
    lo1 = a2 / v1; hi1 = a2 % v1;                               // 0x006e61d4: div1 $zero, $a2, $v1
    /* nop */                                                   // 0x006e61d8: nop 
    /* nop */                                                   // 0x006e61dc: nop 
    v0 = lo1;                                                   // 0x006e61e0: mflo1 $v0
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006e61e4: div $zero, $v0, $v1
    /* nop */                                                   // 0x006e61e8: nop 
    /* nop */                                                   // 0x006e61ec: nop 
    t0 = hi;                                                    // 0x006e61f0: mfhi $t0
    lo = a2 / v1; hi = a2 % v1;                                 // 0x006e61f4: div $zero, $a2, $v1
    /* nop */                                                   // 0x006e61f8: nop 
    /* nop */                                                   // 0x006e61fc: nop 
    t1 = hi;                                                    // 0x006e6200: mfhi $t1
    if (a3 == t0) goto label_0x6e6228;                          // 0x006e6204: beq $a3, $t0, 0x6e6228
    t2 = 0;                                                     // 0x006e6208: move $t2, $zero
    if (t0 == t1) goto label_0x6e622c;                          // 0x006e620c: beq $t0, $t1, 0x6e622c
    v0 = a2 + 1;                                                // 0x006e6210: addiu $v0, $a2, 1
    if (t1 == a3) goto label_0x6e6228;                          // 0x006e6214: beq $t1, $a3, 0x6e6228
    v0 = lo = (uint64_t)t1 * t0; hi = high32;                   // 0x006e6218: mult $v0, $t1, $t0
    v0 = lo = (uint64_t)a3 * v0; hi = high32;                   // 0x006e621c: mult $v0, $a3, $v0
    if (v0 != 0) goto label_0x6e6240;                           // 0x006e6220: bnez $v0, 0x6e6240
    /* nop */                                                   // 0x006e6224: nop 
label_0x6e6228:
    v0 = a2 + 1;                                                // 0x006e6228: addiu $v0, $a2, 1
label_0x6e622c:
    t2 = 1;                                                     // 0x006e622c: addiu $t2, $zero, 1
    lo = v0 / a1; hi = v0 % a1;                                 // 0x006e6230: div $zero, $v0, $a1
    /* nop */                                                   // 0x006e6234: nop 
    /* nop */                                                   // 0x006e6238: nop 
    a2 = hi;                                                    // 0x006e623c: mfhi $a2
label_0x6e6240:
    if (t2 != 0) goto label_0x6e61c4;                           // 0x006e6240: bnez $t2, 0x6e61c4
    at = 0x49 << 16;                                            // 0x006e6244: lui $at, 0x49
    v0 = a3 + 0x50;                                             // 0x006e6248: addiu $v0, $a3, 0x50
    g_00491268 = a2;  // Global at 0x00491268                   // 0x006e624c: sw $a2, 0x1268($at)
    a1 = t0 + 0x50;                                             // 0x006e6250: addiu $a1, $t0, 0x50
    a2 = v0 & 0x1f;                                             // 0x006e6254: andi $a2, $v0, 0x1f
    a0 = t1 + 0x50;                                             // 0x006e6258: addiu $a0, $t1, 0x50
    v0 = v0 >> 5;                                               // 0x006e625c: sra $v0, $v0, 5
    v1 = v0 << 2;                                               // 0x006e6260: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x006e6264: addiu $v0, $zero, 1
    t3 = v0 << a2;                                              // 0x006e6268: sllv $t3, $v0, $a2
    a2 = 0x49 << 16;                                            // 0x006e626c: lui $a2, 0x49
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x006e6270: addiu $a2, $a2, -0x190
    t2 = a2 + v1;                                               // 0x006e6274: addu $t2, $a2, $v1
    v1 = a1 & 0x1f;                                             // 0x006e6278: andi $v1, $a1, 0x1f
    t1 = v0 << v1;                                              // 0x006e627c: sllv $t1, $v0, $v1
    v1 = a1 >> 5;                                               // 0x006e6280: sra $v1, $a1, 5
    a1 = *(int32_t*)(t2);                                       // 0x006e6284: lw $a1, 0($t2)
    v1 = v1 << 2;                                               // 0x006e6288: sll $v1, $v1, 2
    t0 = a2 + v1;                                               // 0x006e628c: addu $t0, $a2, $v1
    v1 = a0 & 0x1f;                                             // 0x006e6290: andi $v1, $a0, 0x1f
    a3 = v0 << v1;                                              // 0x006e6294: sllv $a3, $v0, $v1
    v1 = a0 >> 5;                                               // 0x006e6298: sra $v1, $a0, 5
    a0 = v1 << 2;                                               // 0x006e629c: sll $a0, $v1, 2
    a1 = a1 | t3;                                               // 0x006e62a0: or $a1, $a1, $t3
    a2 = a2 + a0;                                               // 0x006e62a4: addu $a2, $a2, $a0
    *(uint32_t*)(t2) = a1;                                      // 0x006e62a8: sw $a1, 0($t2)
    v1 = 0x49 << 16;                                            // 0x006e62ac: lui $v1, 0x49
    a1 = *(int32_t*)(t0);                                       // 0x006e62b0: lw $a1, 0($t0)
    v1 = 0x0048ff70;  // v1 + -0x90                             // 0x006e62b4: addiu $v1, $v1, -0x90
    a0 = s0;                                                    // 0x006e62b8: move $a0, $s0
    a1 = a1 | t1;                                               // 0x006e62bc: or $a1, $a1, $t1
    *(uint32_t*)(t0) = a1;                                      // 0x006e62c0: sw $a1, 0($t0)
    a1 = *(int32_t*)(a2);                                       // 0x006e62c4: lw $a1, 0($a2)
    a1 = a1 | a3;                                               // 0x006e62c8: or $a1, $a1, $a3
    *(uint32_t*)(a2) = a1;                                      // 0x006e62cc: sw $a1, 0($a2)
    a1 = *(int32_t*)((s0) + 0x60);                              // 0x006e62d0: lw $a1, 0x60($s0)
    a2 = a1 & 0x1f;                                             // 0x006e62d4: andi $a2, $a1, 0x1f
    a1 = (unsigned)a1 >> 5;                                     // 0x006e62d8: srl $a1, $a1, 5
    a2 = v0 << a2;                                              // 0x006e62dc: sllv $a2, $v0, $a2
    v0 = a1 << 2;                                               // 0x006e62e0: sll $v0, $a1, 2
    v1 = v1 + v0;                                               // 0x006e62e4: addu $v1, $v1, $v0
    v0 = *(int32_t*)(v1);                                       // 0x006e62e8: lw $v0, 0($v1)
    v0 = v0 | a2;                                               // 0x006e62ec: or $v0, $v0, $a2
    func_0058e1a0();  // 58e1a0                                 // 0x006e62f0: jal 0x58e1a0
    *(uint32_t*)(v1) = v0;                                      // 0x006e62f4: sw $v0, 0($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e62f8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e62fc: lq $s0, 0($sp)
    return;                                                     // 0x006e6300: jr $ra
    sp = sp + 0x20;                                             // 0x006e6304: addiu $sp, $sp, 0x20
}