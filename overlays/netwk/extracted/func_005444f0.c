void func_005444f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005444f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005444f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005444f8: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0xf);                                // 0x005444fc: lb $v1, 0xf($a0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00544500: sltiu $at, $v1, 6
    if (at == 0) goto label_0x544624;                           // 0x00544504: beqz $at, 0x544624
    s0 = a0;                                                    // 0x00544508: move $s0, $a0
    a0 = 0x5f << 16;                                            // 0x0054450c: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x00544510: sll $v1, $v1, 2
    a0 = 0x005ec080;  // a0 + -0x3f80                           // 0x00544514: addiu $a0, $a0, -0x3f80
    v1 = v1 + a0;                                               // 0x00544518: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054451c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00544520: jr $v1
    /* nop */                                                   // 0x00544524: nop 
label_0x544528:
    func_0054de20();  // 54de20                                 // 0x00544528: jal 0x54de20
    /* nop */                                                   // 0x0054452c: nop 
    v0 = 7;                                                     // 0x00544530: addiu $v0, $zero, 7
    a2 = 0x54 << 16;                                            // 0x00544534: lui $a2, 0x54
    a0 = 0;                                                     // 0x00544538: move $a0, $zero
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x0054453c: sb $v0, 0x42b($s0)
    a1 = 0xb;                                                   // 0x00544540: addiu $a1, $zero, 0xb
    func_005599f0();  // 5599f0                                 // 0x00544544: jal 0x5599f0
    a2 = 0x00544a20;  // a2 + 0x4a20                            // 0x00544548: addiu $a2, $a2, 0x4a20
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x0054454c: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x00544550: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x00544554: sb $v1, 0xf($s0)
    goto label_0x544624;                                        // 0x00544558: b 0x544624
    *(uint8_t*)((s0) + 0x98a) = 0;                              // 0x0054455c: sb $zero, 0x98a($s0)
label_0x544560:
    func_0054de40();  // 54de40                                 // 0x00544560: jal 0x54de40
    /* nop */                                                   // 0x00544564: nop 
    goto label_0x544628;                                        // 0x00544568: b 0x544628
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054456c: ld $ra, 0x10($sp)
label_0x544570:
    v0 = 1;                                                     // 0x00544570: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x00544574: lui $at, 0x63
    func_0054de20();  // 54de20                                 // 0x00544578: jal 0x54de20
    g_0062d87c = v0;  // Global at 0x0062d87c                   // 0x0054457c: sb $v0, -0x2784($at)
    v0 = 5;                                                     // 0x00544580: addiu $v0, $zero, 5
    a0 = 1;                                                     // 0x00544584: addiu $a0, $zero, 1
    func_00544be0();  // 544be0                                 // 0x00544588: jal 0x544be0
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x0054458c: sb $v0, 0x42b($s0)
    a1 = 0x54 << 16;                                            // 0x00544590: lui $a1, 0x54
    a0 = v0 & 0xffff;                                           // 0x00544594: andi $a0, $v0, 0xffff
    func_0055a080();  // 55a080                                 // 0x00544598: jal 0x55a080
    a1 = 0x00544b50;  // a1 + 0x4b50                            // 0x0054459c: addiu $a1, $a1, 0x4b50
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x005445a0: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x005445a4: addiu $v1, $v1, 1
    goto label_0x544624;                                        // 0x005445a8: b 0x544624
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005445ac: sb $v1, 0xf($s0)
label_0x5445b0:
    func_0054de40();  // 54de40                                 // 0x005445b0: jal 0x54de40
    /* nop */                                                   // 0x005445b4: nop 
    goto label_0x544624;                                        // 0x005445b8: b 0x544624
    /* nop */                                                   // 0x005445bc: nop 
label_0x5445c0:
    a0 = 0x14;                                                  // 0x005445c0: addiu $a0, $zero, 0x14
    func_005504f0();  // 5504f0                                 // 0x005445c4: jal 0x5504f0
    a1 = s0 + 0x5e4;                                            // 0x005445c8: addiu $a1, $s0, 0x5e4
    a0 = *(int8_t*)((s0) + 0xf);                                // 0x005445cc: lb $a0, 0xf($s0)
    v1 = 0x10;                                                  // 0x005445d0: addiu $v1, $zero, 0x10
    a0 = a0 + 1;                                                // 0x005445d4: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xf) = a0;                               // 0x005445d8: sb $a0, 0xf($s0)
    goto label_0x544624;                                        // 0x005445dc: b 0x544624
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005445e0: sh $v1, 0x16($s0)
label_0x5445e4:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005445e4: lh $v1, 0x16($s0)
    if (v1 == 0) goto label_0x5445fc;                           // 0x005445e8: beqz $v1, 0x5445fc
    a0 = 0x30;                                                  // 0x005445ec: addiu $a0, $zero, 0x30
    v1 = v1 + -1;                                               // 0x005445f0: addiu $v1, $v1, -1
    goto label_0x544624;                                        // 0x005445f4: b 0x544624
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005445f8: sh $v1, 0x16($s0)
label_0x5445fc:
    func_00548290();  // 548290                                 // 0x005445fc: jal 0x548290
    /* nop */                                                   // 0x00544600: nop 
    if (v0 == 0) goto label_0x544624;                           // 0x00544604: beqz $v0, 0x544624
    a0 = 1;                                                     // 0x00544608: addiu $a0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x0054460c: jal 0x1b8010
    /* nop */                                                   // 0x00544610: nop 
    a0 = 1;                                                     // 0x00544614: addiu $a0, $zero, 1
    v1 = 2;                                                     // 0x00544618: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xe) = a0;                               // 0x0054461c: sb $a0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x00544620: sb $v1, 0xf($s0)
label_0x544624:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00544624: ld $ra, 0x10($sp)
label_0x544628:
    s0 = *(vec128_t*)(sp);                                      // 0x00544628: lq $s0, 0($sp)
    return;                                                     // 0x0054462c: jr $ra
    sp = sp + 0x20;                                             // 0x00544630: addiu $sp, $sp, 0x20
}