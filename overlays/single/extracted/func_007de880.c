void func_007de880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007de880: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007de884: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007de888: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007de88c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007de890: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7de8ec;                          // 0x007de894: beq $v1, $v0, 0x7de8ec
    s0 = a0;                                                    // 0x007de898: move $s0, $a0
    if (v1 == 0) goto label_0x7de8ac;                           // 0x007de89c: beqz $v1, 0x7de8ac
    /* nop */                                                   // 0x007de8a0: nop 
    goto label_0x7de948;                                        // 0x007de8a4: b 0x7de948
    /* nop */                                                   // 0x007de8a8: nop 
label_0x7de8ac:
    v0 = v1 + 1;                                                // 0x007de8ac: addiu $v0, $v1, 1
    at = 0x31 << 16;                                            // 0x007de8b0: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007de8b4: sb $v0, 0x101a($s0)
    a1 = 0x3c;                                                  // 0x007de8b8: addiu $a1, $zero, 0x3c
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007de8bc: sb $zero, 0x101b($s0)
    a0 = 0x78;                                                  // 0x007de8c0: addiu $a0, $zero, 0x78
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007de8c4: lbu $a2, 0x37ac($at)
    v1 = 0x1c2;                                                 // 0x007de8c8: addiu $v1, $zero, 0x1c2
    v0 = 0x384;                                                 // 0x007de8cc: addiu $v0, $zero, 0x384
    if (a2 == 0) a1 = a0;                                       // 0x007de8d0: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007de8d4: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007de8d8: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007de8dc: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007de8e0: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007de8e4: sh $v1, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007de8e8: sh $zero, 0x1060($s0)
label_0x7de8ec:
    a0 = s0;                                                    // 0x007de8ec: move $a0, $s0
    func_007e2120();  // 7e2120                                 // 0x007de8f0: jal 0x7e2120
    a1 = 0x16;                                                  // 0x007de8f4: addiu $a1, $zero, 0x16
    if (v0 == 0) goto label_0x7de908;                           // 0x007de8f8: beqz $v0, 0x7de908
    a0 = s0;                                                    // 0x007de8fc: move $a0, $s0
    goto label_0x7de954;                                        // 0x007de900: b 0x7de954
    v0 = 1;                                                     // 0x007de904: addiu $v0, $zero, 1
label_0x7de908:
    func_007e3080();  // 7e3080                                 // 0x007de908: jal 0x7e3080
    a1 = 0;                                                     // 0x007de90c: move $a1, $zero
    if (v0 == 0) goto label_0x7de950;                           // 0x007de910: beqz $v0, 0x7de950
    a0 = s0;                                                    // 0x007de914: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007de918: jal 0x7e2110
    a1 = 2;                                                     // 0x007de91c: addiu $a1, $zero, 2
    if (v0 != 0) goto label_0x7de950;                           // 0x007de920: bnez $v0, 0x7de950
    /* nop */                                                   // 0x007de924: nop 
    v0 = 0xefb << 16;                                           // 0x007de928: lui $v0, 0xefb
    a0 = s0;                                                    // 0x007de92c: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007de930: jal 0x7e1bf0
    a1 = 0x0efbd004;  // v0 | 0xd004                            // 0x007de934: ori $a1, $v0, 0xd004
    if (v0 == 0) goto label_0x7de950;                           // 0x007de938: beqz $v0, 0x7de950
    /* nop */                                                   // 0x007de93c: nop 
    goto label_0x7de954;                                        // 0x007de940: b 0x7de954
    v0 = 1;                                                     // 0x007de944: addiu $v0, $zero, 1
label_0x7de948:
    goto label_0x7de958;                                        // 0x007de948: b 0x7de958
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007de94c: ld $ra, 0x10($sp)
label_0x7de950:
    v0 = 0;                                                     // 0x007de950: move $v0, $zero
label_0x7de954:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007de954: ld $ra, 0x10($sp)
label_0x7de958:
    s0 = *(vec128_t*)(sp);                                      // 0x007de958: lq $s0, 0($sp)
    return;                                                     // 0x007de95c: jr $ra
    sp = sp + 0x20;                                             // 0x007de960: addiu $sp, $sp, 0x20
}