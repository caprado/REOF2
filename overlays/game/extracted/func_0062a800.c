void func_0062a800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062a800: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x0062a804: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062a808: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062a80c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062a810: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62a910;                          // 0x0062a814: beq $a1, $v1, 0x62a910
    s0 = a0;                                                    // 0x0062a818: move $s0, $a0
    v1 = 0xa;                                                   // 0x0062a81c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x62a910;                          // 0x0062a820: beq $a1, $v1, 0x62a910
    v1 = 2;                                                     // 0x0062a824: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x62a8e0;                          // 0x0062a828: beq $a1, $v1, 0x62a8e0
    /* nop */                                                   // 0x0062a82c: nop 
    v1 = 1;                                                     // 0x0062a830: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62a878;                          // 0x0062a834: beq $a1, $v1, 0x62a878
    /* nop */                                                   // 0x0062a838: nop 
    if (a1 == 0) goto label_0x62a84c;                           // 0x0062a83c: beqz $a1, 0x62a84c
    /* nop */                                                   // 0x0062a840: nop 
    goto label_0x62a91c;                                        // 0x0062a844: b 0x62a91c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a848: ld $ra, 0x10($sp)
label_0x62a84c:
    v0 = a1 + 1;                                                // 0x0062a84c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062a850: sb $v0, 0xa($s0)
    func_00630a40();  // 630a40                                 // 0x0062a854: jal 0x630a40
    a1 = *(uint8_t*)((s0) + 0xb);                               // 0x0062a858: lbu $a1, 0xb($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062a85c: jal 0x55efb0
    a0 = s0;                                                    // 0x0062a860: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0062a864: lbu $v1, 0xb($s0)
    if (v1 == 0) goto label_0x62a918;                           // 0x0062a868: beqz $v1, 0x62a918
    v1 = 2;                                                     // 0x0062a86c: addiu $v1, $zero, 2
    goto label_0x62a918;                                        // 0x0062a870: b 0x62a918
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062a874: sb $v1, 0xa($s0)
label_0x62a878:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062a878: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062a87c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062a880: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062a884: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062a888: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62a8a4;                           // 0x0062a88c: bgez $v0, 0x62a8a4
    /* nop */                                                   // 0x0062a890: nop 
    func_0062dbe0();  // 62dbe0                                 // 0x0062a894: jal 0x62dbe0
    /* nop */                                                   // 0x0062a898: nop 
    goto label_0x62a8cc;                                        // 0x0062a89c: b 0x62a8cc
    v0 = 0x3f80 << 16;                                          // 0x0062a8a0: lui $v0, 0x3f80
label_0x62a8a4:
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0062a8a4: lh $v0, 0xbf4($s0)
    at = (v0 < 0x4001) ? 1 : 0;                                 // 0x0062a8a8: slti $at, $v0, 0x4001
    if (at == 0) goto label_0x62a8c0;                           // 0x0062a8ac: beqz $at, 0x62a8c0
    a0 = s0;                                                    // 0x0062a8b0: move $a0, $s0
    at = (v0 < -0x4000) ? 1 : 0;                                // 0x0062a8b4: slti $at, $v0, -0x4000
    if (at == 0) goto label_0x62a8c8;                           // 0x0062a8b8: beqz $at, 0x62a8c8
    /* nop */                                                   // 0x0062a8bc: nop 
label_0x62a8c0:
    func_0062dbe0();  // 62dbe0                                 // 0x0062a8c0: jal 0x62dbe0
    /* nop */                                                   // 0x0062a8c4: nop 
label_0x62a8c8:
    v0 = 0x3f80 << 16;                                          // 0x0062a8c8: lui $v0, 0x3f80
label_0x62a8cc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062a8cc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062a8d0: jal 0x55eb00
    a0 = s0;                                                    // 0x0062a8d4: move $a0, $s0
    goto label_0x62a918;                                        // 0x0062a8d8: b 0x62a918
    /* nop */                                                   // 0x0062a8dc: nop 
label_0x62a8e0:
    v0 = 0x3f80 << 16;                                          // 0x0062a8e0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062a8e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062a8e8: jal 0x55eb00
    /* nop */                                                   // 0x0062a8ec: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062a8f0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062a8f4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62a918;                           // 0x0062a8f8: blez $v1, 0x62a918
    a0 = s0;                                                    // 0x0062a8fc: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062a900: jal 0x62dbe0
    /* nop */                                                   // 0x0062a904: nop 
    goto label_0x62a918;                                        // 0x0062a908: b 0x62a918
    /* nop */                                                   // 0x0062a90c: nop 
label_0x62a910:
    func_00630cf0();  // 630cf0                                 // 0x0062a910: jal 0x630cf0
    a0 = s0;                                                    // 0x0062a914: move $a0, $s0
label_0x62a918:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a918: ld $ra, 0x10($sp)
label_0x62a91c:
    s0 = *(vec128_t*)(sp);                                      // 0x0062a91c: lq $s0, 0($sp)
    return;                                                     // 0x0062a920: jr $ra
    sp = sp + 0x20;                                             // 0x0062a924: addiu $sp, $sp, 0x20
}