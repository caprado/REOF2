void func_005813d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005813d0: addiu $sp, $sp, -0x20
    v0 = 5;                                                     // 0x005813d4: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005813d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005813dc: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005813e0: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005813e4: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005813e8: sw $v1, 0xcb0($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005813ec: lhu $v1, 0x546($a0)
    v1 = v1 | 4;                                                // 0x005813f0: ori $v1, $v1, 4
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005813f4: sh $v1, 0x546($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005813f8: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5814b0;                          // 0x005813fc: beq $v1, $v0, 0x5814b0
    s0 = a0;                                                    // 0x00581400: move $s0, $a0
    a2 = 1;                                                     // 0x00581404: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x581474;                          // 0x00581408: beq $v1, $a2, 0x581474
    /* nop */                                                   // 0x0058140c: nop 
    if (v1 == 0) goto label_0x581420;                           // 0x00581410: beqz $v1, 0x581420
    /* nop */                                                   // 0x00581414: nop 
    goto label_0x5814d0;                                        // 0x00581418: b 0x5814d0
    a0 = s0;                                                    // 0x0058141c: move $a0, $s0
label_0x581420:
    v1 = v1 + 1;                                                // 0x00581420: addiu $v1, $v1, 1
    v0 = 0x25;                                                  // 0x00581424: addiu $v0, $zero, 0x25
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00581428: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0058142c: lh $v1, 0x520($s0)
    if (v1 == v0) goto label_0x581440;                          // 0x00581430: beq $v1, $v0, 0x581440
    v0 = 0x2a;                                                  // 0x00581434: addiu $v0, $zero, 0x2a
    if (v1 != v0) goto label_0x58144c;                          // 0x00581438: bne $v1, $v0, 0x58144c
    /* nop */                                                   // 0x0058143c: nop 
label_0x581440:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00581440: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x00581444: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00581448: sh $v0, 0x92($s0)
label_0x58144c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058144c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00581450: move $a0, $s0
    func_00582bf0();  // 582bf0                                 // 0x00581454: jal 0x582bf0
    a1 = 0x2c;                                                  // 0x00581458: addiu $a1, $zero, 0x2c
    func_0055efb0();  // 55efb0                                 // 0x0058145c: jal 0x55efb0
    a0 = s0;                                                    // 0x00581460: move $a0, $s0
    func_00613780();  // 613780                                 // 0x00581464: jal 0x613780
    a0 = s0;                                                    // 0x00581468: move $a0, $s0
    goto label_0x5814cc;                                        // 0x0058146c: b 0x5814cc
    /* nop */                                                   // 0x00581470: nop 
label_0x581474:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00581474: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00581478: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0058147c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00581480: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00581484: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x58149c;                           // 0x00581488: bgez $v0, 0x58149c
    v0 = 0x3f80 << 16;                                          // 0x0058148c: lui $v0, 0x3f80
    func_00582310();  // 582310                                 // 0x00581490: jal 0x582310
    a1 = 4;                                                     // 0x00581494: addiu $a1, $zero, 4
    v0 = 0x3f80 << 16;                                          // 0x00581498: lui $v0, 0x3f80
label_0x58149c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058149c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005814a0: jal 0x55eb00
    a0 = s0;                                                    // 0x005814a4: move $a0, $s0
    goto label_0x5814cc;                                        // 0x005814a8: b 0x5814cc
    /* nop */                                                   // 0x005814ac: nop 
label_0x5814b0:
    v0 = 1;                                                     // 0x005814b0: addiu $v0, $zero, 1
    a1 = 0x2c;                                                  // 0x005814b4: addiu $a1, $zero, 0x2c
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005814b8: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x005814bc: jal 0x582bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005814c0: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005814c4: jal 0x55efb0
    a0 = s0;                                                    // 0x005814c8: move $a0, $s0
label_0x5814cc:
    a0 = s0;                                                    // 0x005814cc: move $a0, $s0
label_0x5814d0:
    func_00583460();  // 583460                                 // 0x005814d0: jal 0x583460
    a1 = 0;                                                     // 0x005814d4: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005814d8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005814dc: lq $s0, 0($sp)
    return;                                                     // 0x005814e0: jr $ra
    sp = sp + 0x20;                                             // 0x005814e4: addiu $sp, $sp, 0x20
}