void func_006af070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006af070: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x006af074: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006af078: sd $ra, 0x10($sp)
    v1 = 5;                                                     // 0x006af07c: addiu $v1, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x006af080: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x006af084: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006af088: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x301;                                            // 0x006af08c: ori $a1, $a1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006af090: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006af094: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x006af098: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006af09c: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006af0a0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6af174;                          // 0x006af0a4: beq $a1, $v1, 0x6af174
    s0 = a0;                                                    // 0x006af0a8: move $s0, $a0
    v1 = 2;                                                     // 0x006af0ac: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6af15c;                          // 0x006af0b0: beq $a1, $v1, 0x6af15c
    v1 = 1;                                                     // 0x006af0b4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6af110;                          // 0x006af0b8: beq $a1, $v1, 0x6af110
    /* nop */                                                   // 0x006af0bc: nop 
    if (a1 == 0) goto label_0x6af0d0;                           // 0x006af0c0: beqz $a1, 0x6af0d0
    /* nop */                                                   // 0x006af0c4: nop 
    goto label_0x6af194;                                        // 0x006af0c8: b 0x6af194
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006af0cc: ld $ra, 0x10($sp)
label_0x6af0d0:
    v0 = a1 + 1;                                                // 0x006af0d0: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006af0d4: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006af0d8: mtc1 $zero, $f12
    a1 = 0x12;                                                  // 0x006af0dc: addiu $a1, $zero, 0x12
    func_006b12f0();  // 6b12f0                                 // 0x006af0e0: jal 0x6b12f0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006af0e4: sh $zero, 0x540($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006af0e8: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x006af0ec: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006af0f0: addiu $v1, $v1, 0x675
    a2 = 1;                                                     // 0x006af0f4: addiu $a2, $zero, 1
    a0 = a1 << 1;                                               // 0x006af0f8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006af0fc: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006af100: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006af104: addu $v1, $v1, $a0
    goto label_0x6af190;                                        // 0x006af108: b 0x6af190
    *(uint8_t*)(v1) = a2;                                       // 0x006af10c: sb $a2, 0($v1)
label_0x6af110:
    v0 = 0x3f80 << 16;                                          // 0x006af110: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006af114: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006af118: jal 0x55eb00
    /* nop */                                                   // 0x006af11c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006af120: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006af124: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6af190;                           // 0x006af128: blez $v1, 0x6af190
    /* nop */                                                   // 0x006af12c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006af130: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006af134: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006af138: move $a0, $s0
    a1 = 0x14;                                                  // 0x006af13c: addiu $a1, $zero, 0x14
    v0 = v0 + 1;                                                // 0x006af140: addiu $v0, $v0, 1
    func_006b12f0();  // 6b12f0                                 // 0x006af144: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006af148: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006af14c: jal 0x55efb0
    a0 = s0;                                                    // 0x006af150: move $a0, $s0
    goto label_0x6af190;                                        // 0x006af154: b 0x6af190
    /* nop */                                                   // 0x006af158: nop 
label_0x6af15c:
    v0 = 0x3f80 << 16;                                          // 0x006af15c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006af160: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006af164: jal 0x55eb00
    /* nop */                                                   // 0x006af168: nop 
    goto label_0x6af190;                                        // 0x006af16c: b 0x6af190
    /* nop */                                                   // 0x006af170: nop 
label_0x6af174:
    v0 = 2;                                                     // 0x006af174: addiu $v0, $zero, 2
    a1 = 0x14;                                                  // 0x006af178: addiu $a1, $zero, 0x14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006af17c: mtc1 $zero, $f12
    func_006b12f0();  // 6b12f0                                 // 0x006af180: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006af184: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006af188: jal 0x55efb0
    a0 = s0;                                                    // 0x006af18c: move $a0, $s0
label_0x6af190:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006af190: ld $ra, 0x10($sp)
label_0x6af194:
    s0 = *(vec128_t*)(sp);                                      // 0x006af194: lq $s0, 0($sp)
    return;                                                     // 0x006af198: jr $ra
    sp = sp + 0x20;                                             // 0x006af19c: addiu $sp, $sp, 0x20
}